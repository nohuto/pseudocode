/*
 * XREFs of GetCPHashNode @ 0x180035920
 * Callers:
 *     SetupAnsiOemCodeHashNodes @ 0x180035874 (SetupAnsiOemCodeHashNodes.c)
 *     MultiByteToWideChar @ 0x18004BDD0 (MultiByteToWideChar.c)
 *     WideCharToMultiByte @ 0x180059CF0 (WideCharToMultiByte.c)
 *     GET_CP_HASH_NODE @ 0x180091B04 (GET_CP_HASH_NODE.c)
 *     NlsGetACPFromLocale @ 0x180103670 (NlsGetACPFromLocale.c)
 *     GetMacCodePage @ 0x18010AC84 (GetMacCodePage.c)
 * Callees:
 *     FindCodePageHashNode @ 0x180035AC4 (FindCodePageHashNode.c)
 *     MakeCPHashNode @ 0x180035B0C (MakeCPHashNode.c)
 *     AllocCodePageHashTable @ 0x180035C0C (AllocCodePageHashTable.c)
 *     NlsValidateLocale @ 0x18004DD70 (NlsValidateLocale.c)
 *     LoadCodePageAsDLL @ 0x18010B594 (LoadCodePageAsDLL.c)
 */

__int64 __fastcall GetCPHashNode(ULONG SectionData, __int64 *a2)
{
  ULONG v3; // ebx
  NTSTATUS NlsSectionPtr; // r14d
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  ULONG SectionSize; // [rsp+38h] [rbp-8h] BYREF
  LCID CurrentLocale; // [rsp+60h] [rbp+20h] BYREF
  PVOID SectionPointer; // [rsp+70h] [rbp+30h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h] BYREF

  v3 = SectionData;
  if ( SectionData == 65001 )
  {
    *a2 = 0LL;
    return 0LL;
  }
  SectionPointer = 0LL;
  v17 = 0LL;
  v13 = 0LL;
  switch ( SectionData )
  {
    case 0xCAEDu:
      v3 = 20949;
      break;
    case 0x96C6u:
      v3 = 28598;
      break;
    case 3u:
      CurrentLocale = NtCurrentTeb()->CurrentLocale;
      v10 = NlsValidateLocale(&CurrentLocale, 0LL);
      if ( v10 )
        v3 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 40) + 110LL);
      break;
  }
  if ( v3 == gAnsiCodePage )
  {
    v11 = gpACPHashN;
LABEL_28:
    *a2 = v11;
    return 0LL;
  }
  if ( v3 == gOemCodePage )
  {
    v11 = gpOEMCPHashN;
    goto LABEL_28;
  }
  if ( !TblPtrs && (!AllocCodePageHashTable() || !TblPtrs) )
    return 14LL;
  FindCodePageHashNode(v3, a2);
  if ( *a2 )
    return 0LL;
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  FindCodePageHashNode(v3, a2);
  if ( *a2 )
  {
LABEL_15:
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    return 0LL;
  }
  if ( v3 - 50000 > 0x270F )
    goto LABEL_11;
  v12 = LoadCodePageAsDLL(v3, &v13, &v17);
  NlsSectionPtr = v12;
  if ( v12 < 0 )
  {
    if ( v12 != -1073741811 )
      goto LABEL_31;
LABEL_11:
    NlsSectionPtr = NtGetNlsSectionPtr(0xBu, v3, 0LL, &SectionPointer, &SectionSize);
    if ( NlsSectionPtr < 0 )
      goto LABEL_31;
  }
  if ( !(unsigned int)MakeCPHashNode(v3, (_DWORD)SectionPointer, (_DWORD)a2, v13, v17) )
  {
    v5 = *a2;
    v6 = v3 % 0xC5;
    v7 = *((_QWORD *)TblPtrs + v6);
    v8 = v7;
    if ( v7 )
    {
      while ( *(_DWORD *)v8 != *(_DWORD *)v5 )
      {
        v8 = *(_QWORD *)(v8 + 72);
        if ( !v8 )
          goto LABEL_14;
      }
    }
    else
    {
LABEL_14:
      *(_QWORD *)(v5 + 72) = v7;
      *((_QWORD *)TblPtrs + v6) = v5;
    }
    goto LABEL_15;
  }
LABEL_31:
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  return (unsigned int)NlsSectionPtr;
}
