/*
 * XREFs of RefreshPackageInfo @ 0x180157E50
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentPackageFullName @ 0x1800133A0 (GetCurrentPackageFullName.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180013F34 @ 0x180013F34 (sub_180013F34.c)
 *     sub_180014E20 @ 0x180014E20 (sub_180014E20.c)
 *     sub_180014EE8 @ 0x180014EE8 (sub_180014EE8.c)
 *     sub_180015984 @ 0x180015984 (sub_180015984.c)
 *     sub_18001B20C @ 0x18001B20C (sub_18001B20C.c)
 *     sub_18001C558 @ 0x18001C558 (sub_18001C558.c)
 *     sub_18001D594 @ 0x18001D594 (sub_18001D594.c)
 *     sub_18001D6A0 @ 0x18001D6A0 (sub_18001D6A0.c)
 *     sub_18001D80C @ 0x18001D80C (sub_18001D80C.c)
 *     sub_18001E21C @ 0x18001E21C (sub_18001E21C.c)
 *     sub_180068310 @ 0x180068310 (sub_180068310.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800B8C48 @ 0x1800B8C48 (sub_1800B8C48.c)
 *     sub_1800B8C70 @ 0x1800B8C70 (sub_1800B8C70.c)
 *     sub_180138300 @ 0x180138300 (sub_180138300.c)
 *     sub_180156A58 @ 0x180156A58 (sub_180156A58.c)
 *     sub_180156CF4 @ 0x180156CF4 (sub_180156CF4.c)
 *     sub_180157024 @ 0x180157024 (sub_180157024.c)
 */

__int64 __fastcall RefreshPackageInfo(const WCHAR *a1)
{
  unsigned int v3; // edi
  signed int v4; // eax
  signed int v5; // eax
  unsigned int *v6; // r15
  int v7; // eax
  __int64 v8; // rdx
  PVOID v9; // rax
  __int64 v10; // rsi
  int v11; // eax
  int v12; // eax
  const WCHAR *v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  UINT32 packageFullNameLength; // [rsp+48h] [rbp-B8h] BYREF
  _RTL_SRWLOCK *v17; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  void *Src; // [rsp+60h] [rbp-A0h] BYREF
  _RTL_SRWLOCK *v20; // [rsp+68h] [rbp-98h] BYREF
  WCHAR packageFullName[128]; // [rsp+70h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+198h] [rbp+98h]

  if ( !qword_180383720 )
    return 2147958100LL;
  if ( a1 )
  {
    sub_1800B8C70((__int64)&v17);
    if ( sub_180156A58(*(_QWORD *)(qword_180383710 + 96), a1) )
    {
      sub_180138300(&v17);
      return 0LL;
    }
    sub_180138300(&v17);
  }
  packageFullNameLength = 128;
  GetCurrentPackageFullName(&packageFullNameLength, packageFullName);
  sub_1800B8C48(&v20);
  if ( !*(_QWORD *)(qword_180383710 + 8) )
  {
    v13 = 0LL;
    v4 = sub_180015984(0LL, packageFullName);
    v3 = v4;
    if ( v4 < 0 )
    {
      sub_180013598((int)retaddr, 438, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v4);
LABEL_11:
      sub_180014E20(&v13);
      goto LABEL_29;
    }
    v18 = 0LL;
    Src = 0LL;
    v14 = -1LL;
    v5 = sub_18001D6A0(v13, &v18, (__int64 *)&Src, &v14);
    v3 = v5;
    if ( v5 >= 0 )
    {
      v6 = (unsigned int *)Src;
      v7 = sub_18001D80C(Src, v18);
      v3 = v7;
      if ( v7 >= 0 )
      {
        v9 = sub_18001E21C(0xB0uLL);
        if ( v9 )
        {
          v15 = sub_18001B20C((__int64)v9);
          v10 = v15;
          if ( v15 )
          {
            v11 = sub_180014EE8(v6, (__int64)L"<PEB>", v15);
            v3 = v11;
            if ( v11 >= 0 )
            {
              if ( !sub_180156A58(*(_QWORD *)(v10 + 96), a1) )
              {
                sub_180014E20(&v15);
                sub_180013F34((void **)&v14);
                sub_180014E20(&v13);
                v3 = -2147009196;
                goto LABEL_29;
              }
              sub_18001D594(qword_180383710);
              v15 = 0LL;
              qword_180383710 = v10;
              _InterlockedIncrement(&dword_180385030);
              v12 = sub_18001C558();
              v3 = v12;
              if ( v12 >= 0 )
              {
                sub_180014E20(&v15);
                sub_180013F34((void **)&v14);
                sub_180014E20(&v13);
                v3 = 0;
                goto LABEL_29;
              }
              sub_180157024((__int64)v13, v12);
            }
            else
            {
              sub_180013598(
                (int)retaddr,
                454,
                (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                v11);
            }
            sub_180014E20(&v15);
            goto LABEL_14;
          }
        }
        else
        {
          v15 = 0LL;
        }
        sub_180014E20(&v15);
        sub_180013F34((void **)&v14);
        sub_180014E20(&v13);
        v3 = -2147024882;
        goto LABEL_29;
      }
      sub_180156CF4((__int64)L"<PEB>", v7, v8, 0, 0x38495241u, (__int64)v6);
    }
    else
    {
      sub_180013598((int)retaddr, 442, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v5);
    }
LABEL_14:
    sub_180013F34((void **)&v14);
    goto LABEL_11;
  }
  v3 = 50;
LABEL_29:
  sub_180068310(&v20);
  return v3;
}
