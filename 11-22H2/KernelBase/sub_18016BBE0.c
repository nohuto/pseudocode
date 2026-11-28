/*
 * XREFs of sub_18016BBE0 @ 0x18016BBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000A2B8 @ 0x18000A2B8 (sub_18000A2B8.c)
 *     sub_18000A55C @ 0x18000A55C (sub_18000A55C.c)
 *     sub_180137E68 @ 0x180137E68 (sub_180137E68.c)
 *     sub_18016BDE0 @ 0x18016BDE0 (sub_18016BDE0.c)
 */

char __fastcall sub_18016BBE0(__int64 a1, int *a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // eax
  int v10; // [rsp+B0h] [rbp-80h] BYREF
  int v11; // [rsp+B4h] [rbp-7Ch] BYREF
  int v12; // [rsp+B8h] [rbp-78h] BYREF
  int v13; // [rsp+BCh] [rbp-74h] BYREF
  __int64 v14; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v15; // [rsp+C8h] [rbp-68h] BYREF
  __int64 v16; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v17; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v18; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v19; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v20; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v21; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v22; // [rsp+100h] [rbp-30h] BYREF
  __int64 v23[3]; // [rsp+108h] [rbp-28h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+130h] [rbp+0h] BYREF
  __int64 v25; // [rsp+138h] [rbp+8h] BYREF
  __int64 v26; // [rsp+140h] [rbp+10h] BYREF
  __int64 v27; // [rsp+148h] [rbp+18h] BYREF

  if ( (a2[1] & 2) == 0 )
  {
    v4 = (_DWORD *)sub_18000A2B8(a1, (void (__cdecl *)())sub_18016B2B0)[1];
    if ( *v4 > 2u )
    {
      v14 = *((_QWORD *)a2 + 6);
      LODWORD(SRWLock) = a2[17];
      LODWORD(v25) = a2[4];
      v15 = *((_QWORD *)a2 + 15);
      v6 = *(_QWORD *)(a1 + 48);
      v16 = *((_QWORD *)a2 + 14);
      LODWORD(v26) = a2[26];
      v17 = *((_QWORD *)a2 + 12);
      v18 = *((_QWORD *)a2 + 11);
      LODWORD(v27) = a2[20];
      v19 = *((_QWORD *)a2 + 9);
      v10 = a2[8];
      v20 = *((_QWORD *)a2 + 3);
      v11 = *a2;
      v21 = *((_QWORD *)a2 + 16);
      v12 = a2[16];
      v22 = *((_QWORD *)a2 + 7);
      v13 = a2[2];
      v23[0] = 0x1000000LL;
      sub_180137E68(
        (__int64)v4,
        (unsigned __int8 *)dword_180345D77,
        (const GUID *)(v6 + 8),
        v5,
        (__int64)v23,
        (__int64)&v13,
        (const CHAR **)&v22,
        (__int64)&v12,
        (const CHAR **)&v21,
        (__int64)&v11,
        (const WCHAR **)&v20,
        (__int64)&v10,
        (const CHAR **)&v19,
        (__int64)&v27,
        (const CHAR **)&v18,
        (const WCHAR **)&v17,
        (__int64)&v26,
        (const CHAR **)&v16,
        (const WCHAR **)&v15,
        (__int64)&v25,
        (__int64)&SRWLock,
        (const CHAR **)&v14);
    }
  }
  sub_18000A55C(a1, &SRWLock);
  v7 = *(_QWORD *)(a1 + 48);
  v8 = a2[2];
  if ( v8 != *(_DWORD *)(v7 + 88) && (v8 != *(_DWORD *)(v7 + 76) || *(int *)(v7 + 76) >= 0) )
    sub_18016BDE0(v7 + 80, a2);
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
  return 1;
}
