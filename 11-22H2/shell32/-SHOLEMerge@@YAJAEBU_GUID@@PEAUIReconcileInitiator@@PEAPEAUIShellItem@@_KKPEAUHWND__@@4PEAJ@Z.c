/*
 * XREFs of ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x1806538A8
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x180532FE0 (-OnResolve@CConflictResolutionDlg@@MEAA_JXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreateMonikers@@YAJPEAPEAUIShellItem@@_KPEAPEAPEAUIMoniker@@@Z @ 0x180653A84 (-_CreateMonikers@@YAJPEAPEAUIShellItem@@_KPEAPEAPEAUIMoniker@@@Z.c)
 *     ?_FreeMonikers@@YAXPEAPEAUIMoniker@@_K@Z @ 0x180653B70 (-_FreeMonikers@@YAXPEAPEAUIMoniker@@_K@Z.c)
 *     ?_FreeStorageInterface@@YAXPEAU_storageinterface@@@Z @ 0x180653BD8 (-_FreeStorageInterface@@YAXPEAU_storageinterface@@@Z.c)
 *     ?_GetStorageInterfaceFromUnknown@@YAJPEAUIUnknown@@PEAU_storageinterface@@@Z @ 0x180653D44 (-_GetStorageInterfaceFromUnknown@@YAJPEAUIUnknown@@PEAU_storageinterface@@@Z.c)
 *     ?_LoadStorage@@YAJPEAU_storageinterface@@PEAUIShellItem@@@Z @ 0x180653DE4 (-_LoadStorage@@YAJPEAU_storageinterface@@PEAUIShellItem@@@Z.c)
 *     ?_SaveStorage@@YAJPEAU_storageinterface@@@Z @ 0x180653FEC (-_SaveStorage@@YAJPEAU_storageinterface@@@Z.c)
 */

__int64 __fastcall SHOLEMerge(
        const struct _GUID *a1,
        struct IReconcileInitiator *a2,
        struct IShellItem **a3,
        unsigned __int64 a4,
        unsigned int a5,
        HWND a6,
        struct IMoniker **a7,
        int *a8)
{
  HRESULT Instance; // ebx
  unsigned __int64 v12; // rdi
  int *v13; // rsi
  struct IMoniker **v14; // rbp
  int v15; // eax
  _BYTE v17[16]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v18; // [rsp+70h] [rbp-38h]
  struct IUnknown *ppv; // [rsp+C8h] [rbp+20h] BYREF

  Instance = -2147024809;
  if ( a4 >= 2 )
  {
    Instance = CoCreateInstance(a1, 0LL, 5u, &GUID_99180162_da16_101a_935c_444553540000, (LPVOID *)&ppv);
    if ( Instance >= 0 )
    {
      Instance = _GetStorageInterfaceFromUnknown(ppv, (struct _storageinterface *)v17);
      if ( Instance >= 0 )
      {
        Instance = _LoadStorage((struct _storageinterface *)v17, *a3);
        if ( Instance >= 0 )
        {
          v12 = a4 - 1;
          Instance = _CreateMonikers(a3 + 1, v12, &a7);
          if ( Instance >= 0 )
          {
            v13 = a8;
            v14 = a7;
            v15 = ((__int64 (__fastcall *)(struct IUnknown *, struct IReconcileInitiator *, __int64, HWND, _QWORD, _DWORD, struct IMoniker **, int *, _QWORD, _QWORD))ppv->lpVtbl[1].QueryInterface)(
                    ppv,
                    a2,
                    13LL,
                    a6,
                    0LL,
                    v12,
                    a7,
                    a8,
                    0LL,
                    0LL);
            Instance = v15;
            if ( v15 >= 0 )
            {
              if ( v15 )
              {
                if ( v15 == 1 && v18 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 72LL))(v18);
              }
              else if ( *v13 < 0 )
              {
                Instance = _SaveStorage((struct _storageinterface *)v17);
              }
            }
            _FreeMonikers(v14, v12);
          }
        }
        _FreeStorageInterface((struct _storageinterface *)v17);
      }
      ((void (__fastcall *)(struct IUnknown *))ppv->lpVtbl->Release)(ppv);
    }
  }
  return (unsigned int)Instance;
}
