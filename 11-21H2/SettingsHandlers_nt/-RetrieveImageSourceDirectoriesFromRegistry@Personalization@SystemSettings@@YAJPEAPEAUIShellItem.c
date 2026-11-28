/*
 * XREFs of ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x1801452C8
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FEB80 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x18000F81C (--_V@YAXPEAX@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800124A0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18001EED0 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 *     ?SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z @ 0x180054290 (-SHRegGetBOOL@@YAJPEAUHKEY__@@PEBG1PEAH@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180105EA0 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?Add@?$CTSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEFAU_ITEMIDLIST@@@@V?$CSimpleArrayStandardCompareHelper@PEFAU_ITEMIDLIST@@@@V?$CSimpleArrayStandardMergeHelper@PEFAU_ITEMIDLIST@@@@@@QEAAJAEBQEFAU_ITEMIDLIST@@PEA_K@Z @ 0x1801435D0 (-Add@-$CTSimpleArray@PEFAU_ITEMIDLIST@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEFAU_ITEMIDLIST@@@@V-$CS.c)
 *     InitPropVariantFromStringEx @ 0x18014601C (InitPropVariantFromStringEx.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry(
        SystemSettings::Personalization *this,
        struct IShellItemArray **a2)
{
  __int64 v3; // r8
  unsigned __int16 *v4; // rdx
  unsigned __int16 v5; // ax
  unsigned __int16 *v6; // rax
  signed int inited; // ebx
  _BYTE *v8; // rsi
  unsigned __int64 v9; // rdi
  unsigned int v10; // r14d
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 *v13; // rax
  void *v14; // r8
  __int64 v15; // rcx
  LPVOID v16; // r14
  void *v17; // r8
  ITEMIDLIST *v18; // rax
  void *v19; // r8
  LPITEMIDLIST v20; // rcx
  LPITEMIDLIST v21; // rcx
  __int64 v22; // rbx
  size_t v23; // rax
  LPCITEMIDLIST *v24; // r15
  size_t v25; // rax
  void *v26; // rax
  void *v27; // r12
  _DWORD *v28; // rcx
  LPCITEMIDLIST *v29; // rdx
  const ITEMIDLIST *v30; // rax
  unsigned int v31; // r14d
  __int64 v32; // rax
  void **ppv; // [rsp+28h] [rbp-E0h]
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-D0h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v38; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v39; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v40; // [rsp+60h] [rbp-A8h]
  __int64 v41; // [rsp+68h] [rbp-A0h]
  __int64 v42; // [rsp+70h] [rbp-98h]
  LPCITEMIDLIST ppidlLast; // [rsp+78h] [rbp-90h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v45[264]; // [rsp+98h] [rbp-70h] BYREF
  wchar_t Buffer[264]; // [rsp+2A8h] [rbp+1A0h] BYREF

  v3 = 260LL;
  v4 = v45;
  do
  {
    if ( v3 == -2147483386 )
      break;
    v5 = *(unsigned __int16 *)((char *)v4
                             + (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers"
                             - (char *)v45);
    if ( !v5 )
      break;
    *v4++ = v5;
    --v3;
  }
  while ( v3 );
  v6 = v4 - 1;
  if ( v3 )
    v6 = v4;
  *v6 = 0;
  inited = v3 == 0 ? 0x8007007A : 0;
  v8 = 0LL;
  v39 = 0LL;
  v9 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v10 = 1;
  if ( v3 )
  {
    while ( v10 <= 0xA )
    {
      LODWORD(ppv) = v10;
      inited = StringCchPrintfW(Buffer, 260LL, L"%s%u", L"SlideshowDirectoryPath", ppv);
      if ( inited >= 0
        && (int)SHRegAllocData(HKEY_CURRENT_USER, (const WCHAR *)v45, (const WCHAR *)Buffer, v11, &pv) >= 0 )
      {
        inited = InitPropVariantFromStringEx(pv, v12, &pvar);
        if ( inited >= 0 )
        {
          pidl = 0LL;
          inited = ILLoadFromStreamEx(pvar.pStream, &pidl);
          if ( inited >= 0 )
          {
            v38 = 0LL;
            v13 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(&v38);
            if ( SHBindToFolderIDListParentEx(
                   0LL,
                   pidl,
                   0LL,
                   &GUID_000214e6_0000_0000_c000_000000000046,
                   (void **)v13,
                   &ppidlLast) < 0
              || (LODWORD(ppidl) = 0x1000000,
                  (*(int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, LPITEMIDLIST *))(*(_QWORD *)v38 + 72LL))(
                    v38,
                    1LL,
                    &ppidlLast,
                    &ppidl) < 0)
              || (int)CTSimpleArray<_ITEMIDLIST __unaligned *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST __unaligned *>>::Add(
                        (__int64)&v39,
                        &pidl,
                        v14) < 0 )
            {
              ILFree(pidl);
            }
            v15 = v38;
            if ( v38 )
            {
              v38 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
            }
          }
          PropVariantClear(&pvar);
        }
        CoTaskMemFree(pv);
      }
      ++v10;
      if ( inited < 0 )
      {
        v16 = 0LL;
        v9 = v40;
        v8 = v39;
        goto LABEL_52;
      }
    }
    inited = 0;
    if ( (int)SHRegGetBOOL(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                (const WCHAR *)L"SlideshowIncludeCameraRoll",
                (int *)&ppidl) >= 0
      && (_DWORD)ppidl )
    {
      ppidl = 0LL;
      if ( SHGetKnownFolderIDList(&FOLDERID_CameraRoll, 0, 0LL, &ppidl) >= 0 )
      {
        inited = CTSimpleArray<_ITEMIDLIST __unaligned *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST __unaligned *>>::Add(
                   (__int64)&v39,
                   &ppidl,
                   v17);
        v18 = ppidl;
        if ( inited >= 0 )
          v18 = 0LL;
        ppidl = v18;
      }
      pidl = 0LL;
      if ( SHGetKnownFolderIDList(&FOLDERID_SkyDriveCameraRoll, 0x1000u, 0LL, &pidl) < 0 )
      {
        v20 = pidl;
      }
      else
      {
        inited = CTSimpleArray<_ITEMIDLIST __unaligned *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST __unaligned *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST __unaligned *>>::Add(
                   (__int64)&v39,
                   &pidl,
                   v19);
        v20 = pidl;
        if ( inited >= 0 )
          v20 = 0LL;
      }
      pidl = 0LL;
      CoTaskMemFree(v20);
      v21 = ppidl;
      ppidl = 0LL;
      CoTaskMemFree(v21);
    }
    v9 = v40;
    v8 = v39;
  }
  v16 = 0LL;
  if ( inited >= 0 )
  {
    inited = 0;
    if ( (_DWORD)v9 )
    {
      v22 = (unsigned int)v9;
      v23 = 8LL * (unsigned int)v9;
      if ( !is_mul_ok((unsigned int)v9, 8uLL) )
        v23 = -1LL;
      v24 = (LPCITEMIDLIST *)operator new[](v23, (const struct std::nothrow_t *)&std::nothrow);
      if ( v24 )
      {
        v25 = 12LL * (unsigned int)v9;
        if ( !is_mul_ok((unsigned int)v9, 0xCuLL) )
          v25 = -1LL;
        v26 = operator new[](v25, (const struct std::nothrow_t *)&std::nothrow);
        v27 = v26;
        if ( v26 )
        {
          v28 = v26;
          v29 = v24;
          do
          {
            v30 = *(LPCITEMIDLIST *)((char *)v29 + v8 - (_BYTE *)v24);
            *v29 = v30;
            *(_QWORD *)v28 = v30;
            v28[2] = 1;
            ++v29;
            v28 += 3;
            --v22;
          }
          while ( v22 );
          pv = 0LL;
          inited = SHCreateShellItemArrayFromIDLists(v9, v24, (IShellItemArray **)&pv);
          if ( inited >= 0 )
            v16 = pv;
          operator delete[](v27);
        }
        else
        {
          inited = -2147024882;
        }
        operator delete[](v24);
      }
      else
      {
        inited = -2147024882;
      }
    }
  }
LABEL_52:
  *(_QWORD *)this = v16;
  v31 = 0;
  if ( v9 )
  {
    v32 = 0LL;
    do
    {
      ILFree(*(LPITEMIDLIST *)&v8[8 * v32]);
      v32 = ++v31;
    }
    while ( v31 < v9 );
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return (unsigned int)inited;
}
