/*
 * XREFs of UpdateAttributeListEntry
 * Callers:
 *     MoveAttributeToOwnRecord
 *     NtfsRedoAttribute
 *     SplitFileRecord
 * Callees:
 *     __security_check_cookie
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall UpdateAttributeListEntry(
        _LIST_ENTRY *a1,
        __int64 a2,
        _DWORD *a3,
        __int16 a4,
        __int64 *a5,
        __int16 a6,
        _QWORD *a7,
        __int64 *a8)
{
  __int64 *v10; // rsi
  __int64 v11; // rax
  char *v12; // rdx
  unsigned int v13; // eax
  unsigned __int64 v14; // r9
  char *v15; // rcx
  unsigned __int64 v16; // rax
  char *v17; // r11
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r15
  char *v20; // r10
  char *v21; // r12
  unsigned __int16 *v22; // r13
  char *v23; // r10
  unsigned __int16 *v24; // r11
  unsigned int v26; // [rsp+54h] [rbp-84h] BYREF
  unsigned __int16 *v27; // [rsp+58h] [rbp-80h]
  char *v28; // [rsp+60h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-70h] BYREF
  char *v30; // [rsp+70h] [rbp-68h]
  _DWORD *v31; // [rsp+78h] [rbp-60h]
  __int64 *v32; // [rsp+80h] [rbp-58h]
  __int128 v33; // [rsp+88h] [rbp-50h] BYREF
  __int64 v34; // [rsp+98h] [rbp-40h]
  int v35; // [rsp+A0h] [rbp-38h]

  v31 = a3;
  v32 = a5;
  v10 = a8;
  v28 = 0LL;
  Bcb = 0LL;
  v26 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0;
  v11 = *a8;
  if ( *(_BYTE *)(*a8 + 8) )
  {
    NtfsMapAttributeValue(a1, a2, (PVOID *)&v28, &v26, &Bcb, a8);
    v12 = v28;
    v13 = v26;
  }
  else
  {
    v12 = (char *)(v11 + *(unsigned __int16 *)(v11 + 20));
    v28 = v12;
    v13 = *(_DWORD *)(v11 + 16);
    v26 = v13;
  }
  v14 = (unsigned __int64)&v12[v13];
  v15 = v12;
  v16 = (unsigned __int64)v12;
  v30 = v12;
  v17 = v12;
  v18 = (unsigned __int64)v12;
  v19 = (unsigned __int64)v12;
  v20 = v12;
  v21 = v12;
  v27 = (unsigned __int16 *)v12;
  v22 = (unsigned __int16 *)v12;
  while ( v16 < v14 )
  {
    if ( *((_WORD *)v20 + 12) == a4 )
    {
      v23 = v17;
      v18 = v19;
      v24 = v22;
      if ( *((_DWORD *)v21 + 4) == *v31 )
      {
        break;
      }
    }
    else
    {
      v23 = v30;
      v24 = v27;
    }
    v15 = &v23[v24[2]];
    v20 = v15;
    v18 = (unsigned __int64)v15;
    v16 = (unsigned __int64)v15;
    v30 = v15;
    v17 = v15;
    v19 = (unsigned __int64)v15;
    v21 = v15;
    v27 = (unsigned __int16 *)v15;
    v22 = (unsigned __int16 *)v15;
  }
  if ( v18 >= v14 )
  {
    v10 = (__int64 *)(a2 + 8);
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x5D00036126LL, v14, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x5D00036126LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36126u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, a2, 221478LL);
  }
  else
  {
    v33 = *(_OWORD *)v15;
    v34 = *((_QWORD *)v15 + 2);
    v35 = *((_DWORD *)v15 + 6);
    v34 = *v32;
    LOWORD(v35) = a6;
    if ( a7 )
    {
      *((_QWORD *)&v33 + 1) = *a7;
    }
  }
  NtfsChangeAttributeValue(a1, a2, (_DWORD)v15 - (_DWORD)v12, &v33, 0x1Cu, 0, 1, 0, 1, v10);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
