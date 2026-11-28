/*
 * XREFs of LibraryAddLocations @ 0x1805822A8
 * Callers:
 *     LibraryAddLocation @ 0x180582220 (LibraryAddLocation.c)
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800E4E04 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z @ 0x1802B271C (-CanIndexLocationCheckPolicy@@YAHPEAUIShellItem@@PEAW4AIETYPE@@@Z.c)
 *     ?IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z @ 0x1802B5F4C (-IsFastLocation@@YAHPEAUIShellItem@@W4INDEXER_CHECK_FLAGS@@PEAW4INDEXER_CACHE_STATE@@@Z.c)
 *     ?LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z @ 0x18057A6D4 (-LoadCustomMessageForItem@@YAJPEAUHINSTANCE__@@PEAUIShellItem@@W4_SIGDN@@IIPEAG@Z.c)
 *     ?AutoIndexLocation@@YAJPEAUIShellItem@@@Z @ 0x18057FF4C (-AutoIndexLocation@@YAJPEAUIShellItem@@@Z.c)
 *     ?IsRemoteLibrary@@YAHPEAUIShellItem@@@Z @ 0x180580710 (-IsRemoteLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z @ 0x180580840 (-MarkAsLocalLocationIfNecessary@@YAJPEAUILocationDescription@@@Z.c)
 *     ?SetLocationSupported@@YAJPEAUILocationDescription@@H@Z @ 0x180580B38 (-SetLocationSupported@@YAJPEAUILocationDescription@@H@Z.c)
 *     IsItemShared @ 0x180581C0C (IsItemShared.c)
 *     ShowUnindexableLocationDialog @ 0x180582CE4 (ShowUnindexableLocationDialog.c)
 */

__int64 __fastcall LibraryAddLocations(struct IShellItem *a1, __int64 a2, __int64 a3, HWND a4)
{
  __int64 v4; // r14
  _BOOL8 v7; // r12
  int Instance; // ebx
  __int64 v9; // rax
  struct IShellItem *v10; // rdi
  int v11; // esi
  unsigned int i; // r15d
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // r14d
  int v16; // eax
  unsigned int ppv; // [rsp+20h] [rbp-E0h]
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h]
  HWND hWnd; // [rsp+40h] [rbp-C0h]
  struct IShellItem *v22; // [rsp+48h] [rbp-B8h] BYREF
  struct IShellItem *v23; // [rsp+50h] [rbp-B0h] BYREF
  struct ILocationDescription *v24; // [rsp+58h] [rbp-A8h] BYREF
  UINT fuStyle[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-98h] BYREF
  GUID v27; // [rsp+70h] [rbp-90h] BYREF
  WCHAR cText[264]; // [rsp+80h] [rbp-80h] BYREF

  hWnd = a4;
  v4 = a3;
  v20 = a3;
  v7 = a1 && IsItemShared(a1) || (unsigned int)IsRemoteLibrary(a1, a2, a3);
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_LibraryFactory,
               0LL,
               &GUID_12929ca2_37e4_440a_815a_759d7df24ec6,
               (void **)fuStyle);
  if ( Instance >= 0 )
  {
    v9 = *(_QWORD *)v4;
    v10 = 0LL;
    v22 = 0LL;
    v11 = 0;
    Instance = (*(__int64 (__fastcall **)(__int64, unsigned int *))(v9 + 56))(v4, &v26);
    for ( i = 0; ; ++i )
    {
      if ( (int)(Instance + 0x80000000) >= 0 && Instance != -2147023673 )
      {
LABEL_43:
        SafeRelease<IShellItem>((__int64 *)&v22);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)fuStyle + 16LL))(*(_QWORD *)fuStyle);
        return (unsigned int)Instance;
      }
      if ( i >= v26 )
      {
        if ( Instance == -2147023673 )
        {
          if ( v11 )
            Instance = 0;
        }
        else if ( Instance >= 0 && !v11 )
        {
          Instance = 1;
          if ( v10 )
          {
            if ( (int)LoadCustomMessageForItem(g_hinst, v10, 0, 0x8775u, ppv, cText) >= 0 )
              ShellMessageBoxW(g_hinst, hWnd, cText, (LPCWSTR)0x8772, 0);
          }
        }
        goto LABEL_43;
      }
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v4 + 64LL))(v4, i, &v23);
      if ( Instance >= 0 )
        break;
LABEL_34:
      ;
    }
    AutoIndexLocation(v23);
    if ( (unsigned int)CanIndexLocationCheckPolicy(v23, (enum AIETYPE *)&v19)
      || (unsigned int)IsFastLocation((__int64)v23, 0) )
    {
      v15 = 1;
    }
    else
    {
      v14 = ShowUnindexableLocationDialog(hWnd, v13, v23, v19);
      Instance = v14;
      if ( v14 == 1 )
      {
        Instance = -2147023673;
LABEL_33:
        ((void (__fastcall *)(struct IShellItem *))v23->lpVtbl->Release)(v23);
        goto LABEL_34;
      }
      v15 = 0;
      if ( v14 < 0 )
      {
LABEL_32:
        v4 = v20;
        goto LABEL_33;
      }
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, struct ILocationDescription **))(**(_QWORD **)fuStyle + 24LL))(
                 *(_QWORD *)fuStyle,
                 v23,
                 &v24);
    if ( Instance >= 0 )
    {
      Instance = SetLocationSupported(v24, v15);
      if ( Instance >= 0 && v7 )
        MarkAsLocalLocationIfNecessary(v24);
      if ( (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)a2 + 56LL))(a2, &v27) < 0 )
      {
        v27 = FOLDERTYPEID_Generic;
        (*(void (__fastcall **)(struct ILocationDescription *, GUID *))(*(_QWORD *)v24 + 144LL))(v24, &v27);
        (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)a2 + 64LL))(a2, &v27);
      }
      if ( Instance >= 0 )
      {
        v16 = (*(__int64 (__fastcall **)(__int64, struct ILocationDescription *))(*(_QWORD *)a2 + 128LL))(a2, v24);
        Instance = v16;
        if ( v16 < 0 )
        {
          if ( v16 == -2147024816 )
          {
            Instance = 0;
            if ( !v10 )
            {
              v10 = v23;
              v22 = v23;
              ((void (__fastcall *)(struct IShellItem *))v23->lpVtbl->AddRef)(v23);
            }
          }
        }
        else
        {
          ++v11;
        }
      }
      (*(void (__fastcall **)(struct ILocationDescription *))(*(_QWORD *)v24 + 16LL))(v24);
    }
    goto LABEL_32;
  }
  return (unsigned int)Instance;
}
