/*
 * XREFs of ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x180697568
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x180698004 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     FindResourceW_0 @ 0x1800F0575 (FindResourceW_0.c)
 *     LoadResource_0 @ 0x1800F0581 (LoadResource_0.c)
 *     LockResource_0 @ 0x1800F058D (LockResource_0.c)
 *     WINRT_IMPL_FreeLibrary @ 0x1800F0608 (WINRT_IMPL_FreeLibrary.c)
 *     EnumResourceNamesExW_0 @ 0x1800F0614 (EnumResourceNamesExW_0.c)
 *     LoadLibraryExW_0 @ 0x1800F0DA1 (LoadLibraryExW_0.c)
 *     SizeofResource_0 @ 0x1800F11DE (SizeofResource_0.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x180697264 (-AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x180697354 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YA_NPEBE@Z @ 0x18069740C (-IsPNGImage@@YA_NPEBE@Z.c)
 *     ?IsValidPNGImage@@YA_NPEBE@Z @ 0x180697438 (-IsValidPNGImage@@YA_NPEBE@Z.c)
 */

struct ICONRESOURCE *__fastcall ReadIconFromEXEFile(LPCWSTR lpSrc, int a2)
{
  char v3; // r15
  __int64 v4; // rsi
  struct ICONRESOURCE *v5; // rbx
  HMODULE Library; // r14
  const WCHAR *v7; // rdx
  HRSRC ResourceW_0; // rax
  HGLOBAL Resource_0; // rax
  void *v10; // rcx
  unsigned __int16 *v11; // rdi
  int v12; // eax
  char *v13; // rcx
  _WORD *v14; // rcx
  __int16 v15; // ax
  _WORD *v16; // rax
  unsigned __int16 *v17; // r13
  DWORD *v18; // rsi
  HRSRC v19; // rax
  HRSRC v20; // r12
  HGLOBAL v21; // rax
  const unsigned __int8 *v22; // rax
  const unsigned __int8 *v23; // rdi
  const unsigned __int8 *v24; // rcx
  unsigned __int8 *v25; // rcx
  int v26; // r12d
  int v27; // r13d
  DWORD v28; // eax
  void *v29; // rcx
  DWORD v31; // eax
  __int64 v32; // r12
  void *v33; // rcx
  int v34; // [rsp+30h] [rbp-D0h]
  unsigned int v35; // [rsp+34h] [rbp-CCh]
  struct ICONRESOURCE *v36; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v37; // [rsp+40h] [rbp-C0h]
  LPCWSTR lpName; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v39; // [rsp+50h] [rbp-B0h]
  HRSRC hResInfo; // [rsp+58h] [rbp-A8h]
  LONG_PTR lParam[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v42; // [rsp+70h] [rbp-90h]
  int v43; // [rsp+74h] [rbp-8Ch]
  WCHAR Dest[264]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v45; // [rsp+290h] [rbp+190h] BYREF

  v3 = 0;
  v4 = 260LL;
  v5 = 0LL;
  v36 = 0LL;
  if ( !ExpandEnvironmentStringsForUserW(0LL, lpSrc, Dest, 0x104u) )
    goto LABEL_34;
  Library = LoadLibraryExW_0(Dest, 0LL, 2u);
  if ( !Library )
    goto LABEL_34;
  lpName = (LPCWSTR)&v45;
  if ( a2 >= 0 )
  {
    lParam[0] = (LONG_PTR)&lpName;
    v45 = 0;
    v42 = a2;
    lParam[1] = 260LL;
    v43 = 0;
    EnumResourceNamesExW_0(
      Library,
      (LPCWSTR)0xE,
      (ENUMRESNAMEPROCW)CIconResourceEnumHelper::MyEnumProcedure,
      (LONG_PTR)lParam,
      3u,
      0);
    v7 = lpName;
  }
  else
  {
    v7 = (const WCHAR *)(unsigned __int16)-(__int16)a2;
    lpName = v7;
  }
  ResourceW_0 = FindResourceW_0(Library, v7, (LPCWSTR)0xE);
  if ( ResourceW_0 )
  {
    Resource_0 = LoadResource_0(Library, ResourceW_0);
    if ( Resource_0 )
    {
      v11 = (unsigned __int16 *)LockResource_0(Resource_0);
      if ( v11 )
      {
        if ( v11[2] <= 0x3E8u )
        {
          v12 = CTLocalAllocPolicy::Alloc(v10, 64, ((unsigned __int64)v11[2] << 6) + 1112, (void **)&v36);
          v5 = v36;
          if ( v12 >= 0 )
          {
            v13 = (char *)v36 + 524;
            *((_DWORD *)v36 + 261) = v11[2];
            StringCchCopyW(v13, 260LL, (char *)Dest);
            v14 = (_WORD *)((char *)v5 + 4);
            do
            {
              if ( v4 == -2147483386 )
                break;
              v15 = *(_WORD *)((char *)v14 + (char *)&pszStart - ((char *)v5 + 4));
              if ( !v15 )
                break;
              *v14++ = v15;
              --v4;
            }
            while ( v4 );
            v34 = 0;
            v16 = v14 - 1;
            v35 = 0;
            if ( v4 )
              v16 = v14;
            *v16 = 0;
            v37 = *((_DWORD *)v5 + 261);
            if ( v37 )
            {
              v17 = v11 + 9;
              v39 = v11 + 9;
              v18 = (DWORD *)((char *)v5 + 1072);
              do
              {
                v19 = FindResourceW_0(Library, (LPCWSTR)*v17, (LPCWSTR)3);
                hResInfo = v19;
                v20 = v19;
                if ( !v19 )
                  goto LABEL_33;
                v21 = LoadResource_0(Library, v19);
                if ( !v21 )
                  goto LABEL_33;
                v22 = (const unsigned __int8 *)LockResource_0(v21);
                v23 = v22;
                if ( !v22 )
                  goto LABEL_33;
                if ( IsPNGImage(v22) )
                {
                  if ( !IsValidPNGImage(v24) )
                    goto LABEL_33;
                  v26 = v25[23] + ((v25[22] + (((v25[20] << 8) + v25[21]) << 8)) << 8);
                  if ( (unsigned int)(v26 - 1) <= 0xFF )
                  {
                    v27 = v23[19] + ((((v25[17] + (v25[16] << 8)) << 8) + v23[18]) << 8);
                    if ( (unsigned int)(v27 - 1) <= 0xFF )
                    {
                      v28 = SizeofResource_0(Library, hResInfo);
                      *v18 = v28;
                      if ( (int)CTLocalAllocPolicy::Alloc(v29, 64, v28, (void **)v5 + 8 * (__int64)v34 + 133) < 0 )
                        goto LABEL_33;
                      memcpy_0(*((void **)v18 - 1), v23, *v18);
                      *(v18 - 6) = v27;
                      v17 = v39;
                      *(v18 - 5) = v26;
                      *((_QWORD *)v18 + 2) = *((_QWORD *)v18 - 1) + 16LL;
LABEL_40:
                      ++v34;
                      v18 += 16;
                      goto LABEL_30;
                    }
                    v17 = v39;
                  }
                }
                else if ( (unsigned int)(*((_DWORD *)v23 + 2) - 2) <= 0x1FE
                       && (unsigned int)(*((_DWORD *)v23 + 1) - 1) <= 0xFF )
                {
                  v31 = SizeofResource_0(Library, v20);
                  v32 = (__int64)v34 << 6;
                  *v18 = v31;
                  if ( (int)CTLocalAllocPolicy::Alloc(v33, 64, v31, (void **)((char *)v5 + v32 + 1064)) < 0 )
                    goto LABEL_33;
                  memcpy_0(*((void **)v18 - 1), v23, *v18);
                  if ( !AdjustIconImagePointers((struct ICONRESOURCE *)((char *)v5 + v32 + 1048)) )
                    goto LABEL_33;
                  goto LABEL_40;
                }
                --*((_DWORD *)v5 + 261);
LABEL_30:
                v17 += 7;
                v39 = v17;
                ++v35;
              }
              while ( v35 < v37 );
            }
            if ( *((_DWORD *)v5 + 261) )
              v3 = 1;
          }
        }
      }
    }
  }
LABEL_33:
  WINRT_IMPL_FreeLibrary(Library);
  if ( !v3 )
  {
LABEL_34:
    FreeIconResource(&v36);
    return v36;
  }
  return v5;
}
