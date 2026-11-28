/*
 * XREFs of AddPackageDependency @ 0x1801574A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180013F34 @ 0x180013F34 (sub_180013F34.c)
 *     sub_180014D78 @ 0x180014D78 (sub_180014D78.c)
 *     sub_180014DE4 @ 0x180014DE4 (sub_180014DE4.c)
 *     sub_180014E20 @ 0x180014E20 (sub_180014E20.c)
 *     sub_180014EE8 @ 0x180014EE8 (sub_180014EE8.c)
 *     sub_180015984 @ 0x180015984 (sub_180015984.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18001B20C @ 0x18001B20C (sub_18001B20C.c)
 *     sub_18001C558 @ 0x18001C558 (sub_18001C558.c)
 *     sub_18001D6A0 @ 0x18001D6A0 (sub_18001D6A0.c)
 *     sub_18001D80C @ 0x18001D80C (sub_18001D80C.c)
 *     sub_18001E21C @ 0x18001E21C (sub_18001E21C.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     sub_180068310 @ 0x180068310 (sub_180068310.c)
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 *     sub_1800B6CF8 @ 0x1800B6CF8 (sub_1800B6CF8.c)
 *     sub_1800B8C48 @ 0x1800B8C48 (sub_1800B8C48.c)
 *     sub_180138344 @ 0x180138344 (sub_180138344.c)
 *     sub_1801567F8 @ 0x1801567F8 (sub_1801567F8.c)
 *     sub_180156CF4 @ 0x180156CF4 (sub_180156CF4.c)
 *     sub_180157024 @ 0x180157024 (sub_180157024.c)
 *     sub_18016219C @ 0x18016219C (sub_18016219C.c)
 *     sub_180162218 @ 0x180162218 (sub_180162218.c)
 */

__int64 __fastcall AddPackageDependency(__int64 a1, int a2, unsigned int a3, _QWORD *a4, LPCWCH *a5)
{
  int v8; // edx
  int v9; // ebx
  LPCWCH *v10; // rsi
  WCHAR *v11; // rcx
  signed int v12; // eax
  signed int v13; // eax
  signed int v14; // edi
  unsigned int *v15; // r15
  int v16; // eax
  __int64 v17; // rdx
  PVOID v18; // rax
  __int64 v19; // rax
  __int64 v20; // rdi
  int v21; // eax
  int v22; // r9d
  int v23; // edx
  __int64 v24; // rbx
  _DWORD *v25; // rax
  const WCHAR *v26; // rax
  int v27; // r10d
  int v28; // eax
  __int64 v29; // rcx
  int v30; // eax
  int v31; // eax
  __int64 v32; // rcx
  int v33; // eax
  const WCHAR *v35; // [rsp+38h] [rbp-41h] BYREF
  __int64 v36; // [rsp+40h] [rbp-39h] BYREF
  _RTL_SRWLOCK *v37; // [rsp+48h] [rbp-31h] BYREF
  __int64 v38; // [rsp+50h] [rbp-29h] BYREF
  LPCWCH lpString2; // [rsp+58h] [rbp-21h] BYREF
  __int64 *v40; // [rsp+60h] [rbp-19h] BYREF
  char v41; // [rsp+68h] [rbp-11h]
  __int64 v42; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v43; // [rsp+78h] [rbp-1h] BYREF
  void *Src; // [rsp+80h] [rbp+7h] BYREF
  __int64 v45; // [rsp+88h] [rbp+Fh] BYREF
  LPCWCH *p_lpString2; // [rsp+90h] [rbp+17h]
  const WCHAR *v47; // [rsp+98h] [rbp+1Fh] BYREF
  char v48; // [rsp+A0h] [rbp+27h]
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+57h]
  int v50; // [rsp+D8h] [rbp+5Fh] BYREF

  if ( a1 )
  {
    if ( !a4 )
    {
      v8 = 551;
      goto LABEL_3;
    }
    v10 = a5;
    *a4 = 0LL;
    if ( v10 )
      *v10 = 0LL;
    v42 = 0LL;
    p_lpString2 = &lpString2;
    lpString2 = 0LL;
    v47 = 0LL;
    v48 = 1;
    v9 = SRAddPackageDependency(a1, a3, &v42, &v47);
    if ( v48 )
    {
      v11 = (WCHAR *)*p_lpString2;
      *p_lpString2 = v47;
      if ( v11 )
        sub_18008A718(v11);
    }
    if ( v9 < 0 )
    {
      sub_180013598((int)retaddr, 563, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v9);
LABEL_50:
      sub_180138344((void **)&lpString2);
      return (unsigned int)v9;
    }
    sub_1800B8C48(&v37);
    v40 = &v42;
    v41 = 1;
    v35 = 0LL;
    v12 = sub_180015984(0LL, lpString2);
    v9 = v12;
    if ( v12 < 0 )
    {
      sub_180013598((int)retaddr, 576, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v12);
LABEL_49:
      sub_180014E20(&v35);
      sub_1800B6CF8((__int64)&v40);
      sub_180068310(&v37);
      goto LABEL_50;
    }
    v36 = -1LL;
    v43 = 0LL;
    Src = 0LL;
    v13 = sub_18001D6A0(v35, &v43, (__int64 *)&Src, &v36);
    v14 = v13;
    if ( v13 < 0 )
    {
      sub_180013598((int)retaddr, 580, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", v13);
LABEL_17:
      sub_180013F34((void **)&v36);
      sub_180014E20(&v35);
      sub_1800B6CF8((__int64)&v40);
      sub_180068310(&v37);
      v9 = v14;
      goto LABEL_50;
    }
    v15 = (unsigned int *)Src;
    v16 = sub_18001D80C(Src, v43);
    v14 = v16;
    if ( v16 < 0 )
    {
      sub_180156CF4((__int64)L"<PEB>", v16, v17, 0, 0x38495241u, (__int64)v15);
      goto LABEL_17;
    }
    v18 = sub_18001E21C(0xB0uLL);
    if ( v18 )
    {
      v19 = sub_18001B20C((__int64)v18);
      v38 = v19;
      v20 = v19;
      if ( v19 )
      {
        v21 = sub_180014EE8(v15, (__int64)L"<PEB>", v19);
        v9 = v21;
        if ( v21 < 0 )
        {
          v22 = v21;
          v23 = 591;
          goto LABEL_47;
        }
        v24 = *(_QWORD *)(v20 + 96);
        if ( v24 )
        {
          v25 = sub_180014DE4(*(_QWORD *)(v20 + 96), 0);
          if ( v25 )
          {
            v26 = (const WCHAR *)sub_180014D78((__int64)(v25 + 2));
            if ( CompareStringOrdinal(v26, v27 - 1, lpString2, -1, 1) == 2 )
            {
              v50 = 0;
              v28 = sub_1801567F8(v24, (WCHAR *)lpString2, &v50);
              v9 = v28;
              if ( v28 < 0 )
              {
                v22 = v28;
                v23 = 599;
                goto LABEL_47;
              }
              if ( v50 )
              {
                if ( (a3 & 1) != 0 )
                  *(_DWORD *)(v20 + 24) = v50;
                *(_DWORD *)(v20 + 16) |= 8u;
                *(_DWORD *)(v20 + 20) = a2;
                *(_QWORD *)(v20 + 32) = v42;
                v45 = 0LL;
                v30 = sub_18016219C(v29, v20, a3, &v45);
                v9 = v30;
                if ( v30 >= 0 )
                {
                  v38 = 0LL;
                  _InterlockedIncrement(&dword_180385030);
                  v31 = sub_18001C558();
                  v9 = v31;
                  if ( v31 >= 0 )
                  {
                    *a4 = v42;
                    v42 = 0LL;
                    if ( v10 )
                    {
                      *v10 = lpString2;
                      lpString2 = 0LL;
                    }
                    sub_180014E20(&v38);
                    sub_180013F34((void **)&v36);
                    sub_180014E20(&v35);
                    sub_1800B6CF8((__int64)&v40);
                    sub_180068310(&v37);
                    v9 = 0;
                    goto LABEL_50;
                  }
                  sub_180015C60(
                    (int)retaddr,
                    622,
                    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                    v31);
                  sub_180157024((__int64)v35, v9);
                  v33 = sub_180162218(v32, v20, v45);
                  if ( v33 < 0 )
                    sub_180015C60(
                      (int)retaddr,
                      626,
                      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                      v33);
                  goto LABEL_48;
                }
                v22 = v30;
                v23 = 615;
LABEL_47:
                sub_180013598(
                  (int)retaddr,
                  v23,
                  (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
                  v22);
LABEL_48:
                sub_180014E20(&v38);
                sub_180013F34((void **)&v36);
                goto LABEL_49;
              }
              v9 = -2147418113;
              v23 = 600;
            }
            else
            {
              v9 = -2147418113;
              v23 = 597;
            }
          }
          else
          {
            v9 = -2147418113;
            v23 = 596;
          }
        }
        else
        {
          v9 = -2147418113;
          v23 = 594;
        }
LABEL_46:
        v22 = v9;
        goto LABEL_47;
      }
    }
    else
    {
      v38 = 0LL;
    }
    v9 = -2147024882;
    v23 = 590;
    goto LABEL_46;
  }
  v8 = 550;
LABEL_3:
  v9 = -2147024809;
  sub_180013598((int)retaddr, v8, (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp", -2147024809);
  return (unsigned int)v9;
}
