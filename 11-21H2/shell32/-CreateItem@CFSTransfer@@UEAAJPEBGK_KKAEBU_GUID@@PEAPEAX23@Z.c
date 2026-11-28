/*
 * XREFs of ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1804C41E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800DDA9C (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800E4E04 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x1804C35D0 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1804C4634 (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x1804C7EE0 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ @ 0x1804C8C70 (-_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ.c)
 *     ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ @ 0x1804C8D78 (-_CheckEncryptionDest@CFSTransfer@@AEAAJXZ.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x1804C9408 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x1804C96E0 (-_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804C98C0 (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x1804CD9FC (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSTransfer::CreateItem(
        CFSTransfer *this,
        const unsigned __int16 *a2,
        int a3,
        unsigned __int64 a4,
        unsigned int a5,
        const struct _GUID *a6,
        void **a7,
        const struct _GUID *a8,
        void **a9)
{
  const WCHAR *v13; // rcx
  int Instance; // ebx
  const struct _GUID *v15; // r8
  HANDLE v16; // rsi
  int v18; // [rsp+50h] [rbp-39h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-31h] BYREF
  const struct _GUID *v20; // [rsp+60h] [rbp-29h]
  const struct _GUID *v21; // [rsp+68h] [rbp-21h]
  struct IUnknown *v22; // [rsp+70h] [rbp-19h] BYREF
  void *v23; // [rsp+78h] [rbp-11h] BYREF

  v20 = a6;
  v21 = a8;
  *a9 = 0LL;
  *a7 = 0LL;
  SafeRelease<IShellItem>((__int64 *)this + 26);
  *((_DWORD *)this + 56) = a3;
  *((_QWORD *)this + 29) = a4;
  IUnknown_Set((IUnknown **)this + 32, *((IUnknown **)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 33));
  *((_QWORD *)this + 33) = 0LL;
  v13 = (const WCHAR *)*((_QWORD *)this + 25);
  if ( v13 )
  {
    Instance = SHStrDupW(v13, (LPWSTR *)this + 33);
    if ( Instance >= 0 )
    {
      Instance = CFSTransfer::_SetNameDst(this, a2);
      if ( Instance >= 0 )
      {
        if ( (*((_BYTE *)this + 224) & 1) == 0
          || (CoTaskMemFree(*((LPVOID *)this + 35)),
              *((_QWORD *)this + 35) = 0LL,
              Instance = SHStrDupW(*((LPCWSTR *)this + 34), (LPWSTR *)this + 35),
              *((_DWORD *)this + 56) &= ~1u,
              Instance >= 0) )
        {
          *((_DWORD *)this + 45) = 0;
          Instance = CFSTransfer::_CheckEncryptionDest(this);
          if ( Instance >= 0 )
          {
            v18 = 0;
            hObject = (HANDLE)-1LL;
            Instance = CFSTransfer::_CreateFileWithRetry(this, a4, a5, &hObject, (enum FSITEMRESOURCEFLAGS *)&v18);
            if ( (unsigned int)ShouldProceedWithOperation(Instance) )
            {
              if ( (a5 & 0x800) == 0 )
                SHChangeNotify((*((_DWORD *)this + 56) & 0x10) != 0 ? 8 : 2, 5u, *((LPCVOID *)this + 34), 0LL);
              v23 = 0LL;
              v16 = hObject;
              Instance = CFSTransfer::_CreateDestinationItemFromHandle(this, hObject, v15, &v23);
              if ( Instance >= 0 )
              {
                v22 = 0LL;
                Instance = CFSItemResources_CreateInstance(
                             *((const unsigned __int16 **)this + 34),
                             v16,
                             0LL,
                             a5,
                             *((_DWORD *)this + 56),
                             v18,
                             a4,
                             *((_DWORD *)this + 206),
                             &GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9,
                             (void **)&v22);
                if ( Instance < 0
                  || (Instance = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v23)(v23, v20, a7),
                      Instance < 0)
                  || (Instance = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v22->lpVtbl->QueryInterface)(
                                   v22,
                                   v21,
                                   a9),
                      ATL::AtlComPtrAssign(&v22, 0LL),
                      Instance < 0) )
                {
                  SafeRelease<IUnknown>((__int64 *)a7);
                  SafeRelease<IUnknown>((__int64 *)a9);
                }
                ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
                if ( Instance >= 0 )
                {
                  Instance = CFSTransfer::_CheckAndScheduleProfileFlush(this);
                  if ( Instance < 0 )
                  {
                    SafeRelease<IUnknown>((__int64 *)a7);
                    SafeRelease<IUnknown>((__int64 *)a9);
                    DeleteFileOrFolderAndCloseHandle(
                      &hObject,
                      *((const unsigned __int16 **)this + 34),
                      *((_DWORD *)this + 56));
                  }
                  else
                  {
                    CloseHandle(v16);
                  }
                }
              }
              ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v23);
            }
          }
        }
      }
    }
  }
  else
  {
    Instance = -2147467259;
  }
  CFSTransfer::_ClearTransferInfo(this);
  return (unsigned int)Instance;
}
