/*
 * XREFs of ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1805E9E18
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEBGH0@Z @ 0x1805EA898 (-WriteIconToICOFile@@YA_NPEBGH0@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     FindResourceW_0 @ 0x18010AD41 (FindResourceW_0.c)
 *     LoadResource_0 @ 0x18010AD4D (LoadResource_0.c)
 *     LockResource_0 @ 0x18010AD59 (LockResource_0.c)
 *     EnumResourceNamesExW_0 @ 0x18010ADBC (EnumResourceNamesExW_0.c)
 *     WINRT_IMPL_FreeLibrary @ 0x18010ADC8 (WINRT_IMPL_FreeLibrary.c)
 *     LoadLibraryExW_0 @ 0x18010B531 (LoadLibraryExW_0.c)
 *     SizeofResource_0 @ 0x18010C33F (SizeofResource_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x1805E9B04 (-AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z.c)
 *     ?FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z @ 0x1805E9BF4 (-FreeIconResource@@YAXPEAPEAUICONRESOURCE@@@Z.c)
 *     ?IsPNGImage@@YA_NPEBE@Z @ 0x1805E9CAC (-IsPNGImage@@YA_NPEBE@Z.c)
 *     ?IsValidPNGImage@@YA_NPEBE@Z @ 0x1805E9CE0 (-IsValidPNGImage@@YA_NPEBE@Z.c)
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
  unsigned int v17; // r12d
  bool v18; // zf
  unsigned __int16 *v19; // rax
  DWORD *v20; // rsi
  HRSRC v21; // rax
  HRSRC v22; // r13
  HGLOBAL v23; // rax
  const unsigned __int8 *v24; // rax
  const unsigned __int8 *v25; // rdi
  const unsigned __int8 *v26; // rcx
  unsigned __int8 *v27; // rcx
  int v28; // edx
  int v29; // r13d
  DWORD v30; // eax
  void *v31; // rcx
  int v32; // eax
  DWORD v33; // eax
  __int64 v34; // r13
  void *v35; // rcx
  int v37; // [rsp+30h] [rbp-D0h]
  unsigned int v38; // [rsp+34h] [rbp-CCh]
  struct ICONRESOURCE *v39; // [rsp+38h] [rbp-C8h] BYREF
  int v40; // [rsp+40h] [rbp-C0h]
  LPCWSTR lpName; // [rsp+48h] [rbp-B8h] BYREF
  char *v42; // [rsp+50h] [rbp-B0h]
  HRSRC hResInfo; // [rsp+58h] [rbp-A8h]
  LONG_PTR lParam[2]; // [rsp+60h] [rbp-A0h] BYREF
  int v45; // [rsp+70h] [rbp-90h]
  int v46; // [rsp+74h] [rbp-8Ch]
  WCHAR Dest[264]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v48; // [rsp+290h] [rbp+190h] BYREF

  v3 = 0;
  v4 = 260LL;
  v5 = 0LL;
  v39 = 0LL;
  if ( !ExpandEnvironmentStringsForUserW(0LL, lpSrc, Dest, 0x104u) )
    goto LABEL_39;
  Library = LoadLibraryExW_0(Dest, 0LL, 2u);
  if ( !Library )
    goto LABEL_39;
  lpName = (LPCWSTR)&v48;
  if ( a2 >= 0 )
  {
    lParam[0] = (LONG_PTR)&lpName;
    v48 = 0;
    v45 = a2;
    lParam[1] = 260LL;
    v46 = 0;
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
          v12 = CTLocalAllocPolicy::Alloc(v10, 64, ((unsigned __int64)v11[2] << 6) + 1112, (void **)&v39);
          v5 = v39;
          if ( v12 >= 0 )
          {
            v13 = (char *)v39 + 524;
            *((_DWORD *)v39 + 261) = v11[2];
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
            v37 = 0;
            v16 = v14 - 1;
            v38 = 0;
            if ( v4 )
              v16 = v14;
            *v16 = 0;
            v17 = *((_DWORD *)v5 + 261);
            v18 = v17 == 0;
            if ( v17 )
            {
              v19 = v11 + 9;
              v42 = (char *)(v11 + 9);
              v20 = (DWORD *)((char *)v5 + 1072);
              while ( 1 )
              {
                v21 = FindResourceW_0(Library, (LPCWSTR)*v19, (LPCWSTR)3);
                hResInfo = v21;
                v22 = v21;
                if ( !v21 )
                  goto LABEL_38;
                v23 = LoadResource_0(Library, v21);
                if ( !v23 )
                  goto LABEL_38;
                v24 = (const unsigned __int8 *)LockResource_0(v23);
                v25 = v24;
                if ( !v24 )
                  goto LABEL_38;
                if ( IsPNGImage(v24) )
                {
                  if ( !IsValidPNGImage(v26) )
                    goto LABEL_38;
                  v28 = v27[17] + (v27[16] << 8);
                  v40 = v25[23] + ((v25[22] + (((v25[20] << 8) + v27[21]) << 8)) << 8);
                  if ( (unsigned int)(v40 - 1) > 0xFF
                    || (v29 = v25[19] + (((v28 << 8) + v25[18]) << 8), (unsigned int)(v29 - 1) > 0xFF) )
                  {
LABEL_33:
                    --*((_DWORD *)v5 + 261);
                    goto LABEL_34;
                  }
                  v30 = SizeofResource_0(Library, hResInfo);
                  *v20 = v30;
                  if ( (int)CTLocalAllocPolicy::Alloc(v31, 64, v30, (void **)v5 + 8 * (__int64)v37 + 133) < 0 )
                    goto LABEL_38;
                  memcpy_0(*((void **)v20 - 1), v25, *v20);
                  v32 = v40;
                  *(v20 - 6) = v29;
                  *(v20 - 5) = v32;
                  *((_QWORD *)v20 + 2) = *((_QWORD *)v20 - 1) + 16LL;
                }
                else
                {
                  if ( (unsigned int)(*((_DWORD *)v25 + 2) - 2) > 0x1FE
                    || (unsigned int)(*((_DWORD *)v25 + 1) - 1) > 0xFF )
                  {
                    goto LABEL_33;
                  }
                  v33 = SizeofResource_0(Library, v22);
                  v34 = (__int64)v37 << 6;
                  *v20 = v33;
                  if ( (int)CTLocalAllocPolicy::Alloc(v35, 64, v33, (void **)((char *)v5 + v34 + 1064)) < 0 )
                    goto LABEL_38;
                  memcpy_0(*((void **)v20 - 1), v25, *v20);
                  if ( !AdjustIconImagePointers((struct ICONRESOURCE *)((char *)v5 + v34 + 1048)) )
                    goto LABEL_38;
                }
                ++v37;
                v20 += 16;
LABEL_34:
                v19 = (unsigned __int16 *)(v42 + 14);
                ++v38;
                v42 += 14;
                if ( v38 >= v17 )
                {
                  v18 = *((_DWORD *)v5 + 261) == 0;
                  break;
                }
              }
            }
            if ( !v18 )
              v3 = 1;
          }
        }
      }
    }
  }
LABEL_38:
  WINRT_IMPL_FreeLibrary(Library);
  if ( !v3 )
  {
LABEL_39:
    FreeIconResource(&v39);
    return v39;
  }
  return v5;
}
