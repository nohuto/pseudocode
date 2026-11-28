/*
 * XREFs of ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x180549230
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18005F974 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DCEDC (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x180548600 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z @ 0x1805497D8 (-DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z.c)
 *     ?ShouldProceedWithOperation@@YAHJ@Z @ 0x18054D730 (-ShouldProceedWithOperation@@YAHJ@Z.c)
 *     ?_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ @ 0x18054E4C0 (-_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ.c)
 *     ?_CheckEncryptionDest@CFSTransfer@@AEAAJXZ @ 0x18054E5C8 (-_CheckEncryptionDest@CFSTransfer@@AEAAJXZ.c)
 *     ?_ClearTransferInfo@CFSTransfer@@AEAAXXZ @ 0x18054EC74 (-_ClearTransferInfo@CFSTransfer@@AEAAXXZ.c)
 *     ?_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z @ 0x18054EF48 (-_CreateDestinationItemFromHandle@CFSTransfer@@AEAAJPEAXAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18054F128 (-_CreateFileWithRetry@CFSTransfer@@AEAAJ_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_SetNameDst@CFSTransfer@@AEAAJPEBG@Z @ 0x1805534B4 (-_SetNameDst@CFSTransfer@@AEAAJPEBG@Z.c)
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
  LPCVOID *v15; // rsi
  const struct _GUID *v16; // r8
  HANDLE v17; // r14
  int v19; // [rsp+50h] [rbp-39h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-31h] BYREF
  unsigned __int64 v21; // [rsp+60h] [rbp-29h]
  const struct _GUID *v22; // [rsp+68h] [rbp-21h]
  const struct _GUID *v23; // [rsp+70h] [rbp-19h]
  struct IUnknown *v24; // [rsp+78h] [rbp-11h] BYREF
  void *v25; // [rsp+80h] [rbp-9h] BYREF

  v21 = a4;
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
          goto LABEL_23;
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
        Instance = CFSTransfer::_CreateFileWithRetry(this, a4, a5, &hObject, (enum FSITEMRESOURCEFLAGS *)&v19);
        if ( (unsigned int)ShouldProceedWithOperation(Instance) )
        {
          if ( (a5 & 0x800) == 0 )
            SHChangeNotify((*((_DWORD *)this + 56) & 0x10) != 0 ? 8 : 2, 5u, *v15, 0LL);
          v25 = 0LL;
          v17 = hObject;
          Instance = CFSTransfer::_CreateDestinationItemFromHandle(this, hObject, v16, &v25);
          if ( Instance >= 0 )
          {
            v24 = 0LL;
            Instance = CFSItemResources_CreateInstance(
                         (const unsigned __int16 *)*v15,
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
