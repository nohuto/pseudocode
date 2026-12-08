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
  __int64 v10; // rax
  PVOID v11; // rdx
  unsigned int v12; // eax
  unsigned __int64 v13; // r9
  __int64 *v14; // rcx
  unsigned __int64 v15; // rax
  __int64 *v16; // r11
  unsigned __int64 v17; // r8
  __int64 *v18; // r15
  __int64 *v19; // r10
  __int64 *v20; // r12
  __int64 *v21; // r13
  __int64 *v22; // r10
  __int64 *v23; // r11
  unsigned int v25; // [rsp+54h] [rbp-84h] BYREF
  __int64 *v26; // [rsp+58h] [rbp-80h]
  PVOID v27; // [rsp+60h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-70h] BYREF
  __int64 *v29; // [rsp+70h] [rbp-68h]
  _DWORD *v30; // [rsp+78h] [rbp-60h]
  __int64 *v31; // [rsp+80h] [rbp-58h]
  __int128 v32; // [rsp+88h] [rbp-50h] BYREF
  __int64 v33; // [rsp+98h] [rbp-40h]
  int v34; // [rsp+A0h] [rbp-38h]

  v30 = a3;
  v31 = a5;
  v27 = 0LL;
  Bcb = 0LL;
  v25 = 0;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v10 = *a8;
  if ( *(_BYTE *)(*a8 + 8) )
  {
    NtfsMapAttributeValue(a1, a2, &v27, &v25, &Bcb, a8);
    v11 = v27;
    v12 = v25;
  }
  else
  {
    v11 = (PVOID)(v10 + *(unsigned __int16 *)(v10 + 20));
    v27 = v11;
    v12 = *(_DWORD *)(v10 + 16);
    v25 = v12;
  }
  v13 = (unsigned __int64)v11 + v12;
  v14 = (__int64 *)v11;
  v15 = (unsigned __int64)v11;
  v29 = (__int64 *)v11;
  v16 = (__int64 *)v11;
  v17 = (unsigned __int64)v11;
  v18 = (__int64 *)v11;
  v19 = (__int64 *)v11;
  v20 = (__int64 *)v11;
  v26 = (__int64 *)v11;
  v21 = (__int64 *)v11;
  while ( v15 < v13 )
  {
    if ( *((_WORD *)v19 + 12) == a4 )
    {
      v22 = v16;
      v17 = (unsigned __int64)v18;
      v23 = v21;
      if ( *((_DWORD *)v20 + 4) == *v30 )
      {
        break;
      }
    }
    else
    {
      v22 = v29;
      v23 = v26;
    }
    v14 = (__int64 *)((char *)v22 + *((unsigned __int16 *)v23 + 2));
    v19 = v14;
    v17 = (unsigned __int64)v14;
    v15 = (unsigned __int64)v14;
    v29 = v14;
    v16 = v14;
    v18 = v14;
    v20 = v14;
    v26 = v14;
    v21 = v14;
  }
  if ( v17 >= v13 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x5D00036126LL, v13, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x5D00036126LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36126u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 221478LL);
  }
  v32 = *(_OWORD *)v14;
  v33 = v14[2];
  v34 = *((_DWORD *)v14 + 6);
  v33 = *v31;
  LOWORD(v34) = a6;
  if ( a7 )
  {
    *((_QWORD *)&v32 + 1) = *a7;
  }
  NtfsChangeAttributeValue(a1, a2, (_DWORD)v14 - (_DWORD)v11, &v32, 0x1Cu, 0, 1, 0, 1, a8);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
