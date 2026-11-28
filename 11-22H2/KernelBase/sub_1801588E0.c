/*
 * XREFs of sub_1801588E0 @ 0x1801588E0
 * Callers:
 *     ExtensionProgIdExists @ 0x18015CA00 (ExtensionProgIdExists.c)
 *     GetExtensionProgIds @ 0x18015CC40 (GetExtensionProgIds.c)
 * Callees:
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800136D0 @ 0x1800136D0 (sub_1800136D0.c)
 *     GetPackageStatus @ 0x18001C300 (GetPackageStatus.c)
 *     sub_1800266CC @ 0x1800266CC (sub_1800266CC.c)
 *     sub_1800267B0 @ 0x1800267B0 (sub_1800267B0.c)
 *     GetEffectivePackageStatusForUserSid @ 0x180080B70 (GetEffectivePackageStatusForUserSid.c)
 *     sub_18015A528 @ 0x18015A528 (sub_18015A528.c)
 */

__int64 __fastcall sub_1801588E0(__int64 *a1, __int64 a2, void *a3, bool *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  int EffectivePackageStatusForUserSid; // eax
  int v11; // edx
  int v13; // [rsp+28h] [rbp-29h] BYREF
  __int64 v14; // [rsp+30h] [rbp-21h] BYREF
  __int128 v15; // [rsp+38h] [rbp-19h] BYREF
  __int64 v16; // [rsp+48h] [rbp-9h]
  __int64 v17; // [rsp+50h] [rbp-1h]
  __int64 v18; // [rsp+58h] [rbp+7h]
  __int64 v19; // [rsp+60h] [rbp+Fh]
  __int64 v20; // [rsp+68h] [rbp+17h]
  __int64 v21; // [rsp+70h] [rbp+1Fh]
  __int128 v22; // [rsp+78h] [rbp+27h]
  int v23; // [rsp+88h] [rbp+37h]
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh]

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0;
  v7 = sub_18015A528(a1, a2, &v15);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 200;
LABEL_10:
    sub_180013598((int)retaddr, v9, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v7);
    goto LABEL_20;
  }
  if ( a3 )
  {
    v14 = 0LL;
    v7 = sub_1800267B0(a1, a3, &v14);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 215;
      goto LABEL_10;
    }
    if ( !v14 )
      goto LABEL_18;
    v7 = sub_1800136D0((__int64)a1, v14, v15, a4);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 220;
      goto LABEL_10;
    }
    if ( !*a4 )
      goto LABEL_18;
    v13 = 0;
    EffectivePackageStatusForUserSid = GetEffectivePackageStatusForUserSid((__int64)a3, *((_WORD **)&v15 + 1), &v13);
    if ( EffectivePackageStatusForUserSid )
    {
      v11 = 225;
      goto LABEL_6;
    }
    if ( (v13 & 0xFFFFF7FF) != 0 )
LABEL_18:
      *a4 = 0;
LABEL_19:
    v8 = 0;
    goto LABEL_20;
  }
  v13 = 0;
  EffectivePackageStatusForUserSid = GetPackageStatus(*((_WORD **)&v15 + 1), (__int64)&v13);
  if ( !EffectivePackageStatusForUserSid )
  {
    *a4 = 1;
    goto LABEL_19;
  }
  v11 = 206;
LABEL_6:
  v8 = sub_180012D84(
         (int)retaddr,
         v11,
         (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
         EffectivePackageStatusForUserSid);
LABEL_20:
  sub_1800266CC(&v15);
  return v8;
}
