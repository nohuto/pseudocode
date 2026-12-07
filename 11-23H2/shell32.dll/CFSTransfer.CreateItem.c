/*
 * XREFs of ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ
 *     ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z
 *     ?ShouldProceedWithOperation@@YAHJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CFSTransfer::CreateItem(
        CFSTransfer *this,
        char *a2,
        int a3,
        void *a4,
        unsigned int a5,
        const struct _GUID *a6,
        void **a7,
        const struct _GUID *a8,
        void **a9)
{
  const WCHAR *v13; // rcx
  int Instance; // ebx
  LPCVOID *v15; // rsi
  const struct _GUID *v16; // r8
  HANDLE v17; // r14
  int v19; // [rsp+50h] [rbp-39h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-31h] BYREF
  __int64 v21; // [rsp+60h] [rbp-29h]
  const struct _GUID *v22; // [rsp+68h] [rbp-21h]
  const struct _GUID *v23; // [rsp+70h] [rbp-19h]
  struct IUnknown *v24; // [rsp+78h] [rbp-11h] BYREF
  void *v25; // [rsp+80h] [rbp-9h] BYREF

  v21 = (__int64)a4;
  v22 = a6;
  v23 = a8;
  *a9 = 0LL;
  *a7 = 0LL;
  SafeRelease<IShellItem>((__int64 *)this + 26);
  *((_DWORD *)this + 56) = a3;
  *((_QWORD *)this + 29) = a4;
  IUnknown_Set((IUnknown **)this + 32, *((IUnknown **)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 33));
  *((_QWORD *)this + 33) = 0LL;
  v13 = (const WCHAR *)*((_QWORD *)this + 25);
  if ( !v13 )
  {
    Instance = -2147467259;
    goto LABEL_23;
  }
  Instance = SHStrDupW(v13, (LPWSTR *)this + 33);
  if ( Instance >= 0 )
  {
    Instance = CFSTransfer::_SetNameDst(this, a2);
    if ( Instance >= 0 )
    {
      if ( (*((_BYTE *)this + 224) & 1) != 0 )
      {
        CoTaskMemFree(*((LPVOID *)this + 35));
        *((_QWORD *)this + 35) = 0LL;
        v15 = (LPCVOID *)((char *)this + 272);
        Instance = SHStrDupW(*((LPCWSTR *)this + 34), (LPWSTR *)this + 35);
        *((_DWORD *)this + 56) &= ~1u;
        if ( Instance < 0 )
        {
          goto LABEL_23;
        }
      }
      else
      {
        v15 = (LPCVOID *)((char *)this + 272);
      }
      *((_DWORD *)this + 45) = 0;
      Instance = CFSTransfer::_CheckEncryptionDest(this);
      if ( Instance >= 0 )
      {
        v19 = 0;
        hObject = (HANDLE)-1LL;
        Instance = CFSTransfer::_CreateFileWithRetry((WCHAR **)this, a4, a5, &hObject, (enum FSITEMRESOURCEFLAGS *)&v19);
        if ( ShouldProceedWithOperation(Instance) )
        {
          if ( (a5 & 0x800) == 0 )
          {
            SHChangeNotify((*((_DWORD *)this + 56) & 0x10) != 0 ? 8 : 2, 5u, *v15, 0LL);
          }
          v25 = 0LL;
          v17 = hObject;
          Instance = CFSTransfer::_CreateDestinationItemFromHandle(this, hObject, v16, &v25);
          if ( Instance >= 0 )
          {
            v24 = 0LL;
            Instance = CFSItemResources_CreateInstance(
                         (char *)*v15,
                         v17,
                         0LL,
                         a5,
                         *((_DWORD *)this + 56),
                         v19,
                         v21,
                         *((_DWORD *)this + 206),
                         &GUID_ff5693be_2ce0_4d48_b5c5_40817d1acdb9,
                         (void **)&v24);
            if ( Instance < 0
              || (Instance = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v25)(v25, v22, a7),
                  Instance < 0)
              || (Instance = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v24->lpVtbl->QueryInterface)(
                               v24,
                               v23,
                               a9),
                  ATL::AtlComPtrAssign(&v24, 0LL),
                  Instance < 0) )
            {
              SafeRelease<IUnknown>((__int64 *)a7);
              SafeRelease<IUnknown>((__int64 *)a9);
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v24);
            if ( Instance >= 0 )
            {
              Instance = CFSTransfer::_CheckAndScheduleProfileFlush(this);
              if ( Instance < 0 )
              {
                SafeRelease<IUnknown>((__int64 *)a7);
                SafeRelease<IUnknown>((__int64 *)a9);
                DeleteFileOrFolderAndCloseHandle(&hObject, (const unsigned __int16 *)*v15, *((_DWORD *)this + 56));
              }
              else
              {
                CloseHandle(v17);
              }
            }
          }
          ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v25);
        }
      }
    }
  }
LABEL_23:
  CFSTransfer::_ClearTransferInfo(this);
  return (unsigned int)Instance;
}
