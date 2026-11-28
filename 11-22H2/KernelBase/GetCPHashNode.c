/*
 * XREFs of GetCPHashNode @ 0x1800413D0
 * Callers:
 *     MultiByteToWideChar @ 0x180034DD0 (MultiByteToWideChar.c)
 *     WideCharToMultiByte @ 0x18003A7E0 (WideCharToMultiByte.c)
 *     sub_180041328 @ 0x180041328 (sub_180041328.c)
 *     sub_180058894 @ 0x180058894 (sub_180058894.c)
 *     NlsGetACPFromLocale @ 0x18013D7F0 (NlsGetACPFromLocale.c)
 *     sub_1801451BC @ 0x1801451BC (sub_1801451BC.c)
 * Callees:
 *     NlsValidateLocale @ 0x180039DE0 (NlsValidateLocale.c)
 *     sub_180041578 @ 0x180041578 (sub_180041578.c)
 *     sub_1800415C0 @ 0x1800415C0 (sub_1800415C0.c)
 *     sub_1800416BC @ 0x1800416BC (sub_1800416BC.c)
 *     sub_180145A88 @ 0x180145A88 (sub_180145A88.c)
 */

__int64 __fastcall GetCPHashNode(ULONG SectionData, __int64 *a2)
{
  ULONG v3; // ebx
  NTSTATUS NlsSectionPtr; // r14d
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v8; // rax
  LCID *v10; // rax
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
      v10 = NlsValidateLocale(&CurrentLocale, 0);
      if ( v10 )
        v3 = *(unsigned __int16 *)(*((_QWORD *)v10 + 5) + 110LL);
      break;
  }
  if ( v3 == dword_180381014 )
  {
    v11 = qword_180383BC8;
LABEL_28:
    *a2 = v11;
    return 0LL;
  }
  if ( v3 == dword_180381010 )
  {
    v11 = qword_180383BE8;
    goto LABEL_28;
  }
  if ( !qword_1803835F0 && (!sub_1800416BC() || !qword_1803835F0) )
    return 14LL;
  sub_180041578(v3, a2);
  if ( *a2 )
    return 0LL;
  RtlAcquireSRWLockExclusive(&SRWLock);
  sub_180041578(v3, a2);
  if ( *a2 )
  {
LABEL_15:
    RtlReleaseSRWLockExclusive(&SRWLock);
    return 0LL;
  }
  if ( v3 - 50000 > 0x270F )
    goto LABEL_11;
  v12 = sub_180145A88(v3, &v13, &v17);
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
  if ( !(unsigned int)sub_1800415C0(v3, (_DWORD)SectionPointer, (_DWORD)a2, v13, v17) )
  {
    v5 = *a2;
    v6 = v3 % 0xC5;
    v7 = *((_QWORD *)qword_1803835F0 + v6);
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
      *((_QWORD *)qword_1803835F0 + v6) = v5;
    }
    goto LABEL_15;
  }
LABEL_31:
  RtlReleaseSRWLockExclusive(&SRWLock);
  return (unsigned int)NlsSectionPtr;
}
