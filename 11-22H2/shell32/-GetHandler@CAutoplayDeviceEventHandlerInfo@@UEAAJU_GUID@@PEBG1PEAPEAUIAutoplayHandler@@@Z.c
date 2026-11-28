/*
 * XREFs of ?GetHandler@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEBG1PEAPEAUIAutoplayHandler@@@Z @ 0x180438300
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayHandlerList@@@Z @ 0x1804375E0 (-EnumHandlersForDevice@CAutoplayDeviceEventHandlerInfo@@UEAAJU_GUID@@PEAPEBGK1KPEAPEAUIAutoplayH.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAutoplayDeviceEventHandlerInfo::GetHandler(
        CAutoplayDeviceEventHandlerInfo *this,
        struct _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        struct IAutoplayHandler **a5)
{
  int v9; // edi
  struct IAutoplayHandlerList *v10; // rbx
  unsigned int v11; // esi
  struct IAutoplayHandler *v12; // rax
  LPCWCH lpString1; // [rsp+40h] [rbp-30h] BYREF
  int v15; // [rsp+48h] [rbp-28h] BYREF
  struct _GUID v16; // [rsp+50h] [rbp-20h] BYREF
  struct IAutoplayHandlerList *v17; // [rsp+60h] [rbp-10h] BYREF

  lpString1 = a3;
  *a5 = 0LL;
  v9 = -2147020587;
  if ( !(unsigned int)SHWindowsPolicy(&POLID_NoAutoplayfornonVolume) )
  {
    v17 = 0LL;
    v16 = *a2;
    v9 = CAutoplayDeviceEventHandlerInfo::EnumHandlersForDevice(
           this,
           &v16,
           (const unsigned __int16 **)((unsigned __int64)&lpString1 & -(__int64)(a3 != 0LL)),
           a3 != 0LL,
           0LL,
           0,
           &v17);
    if ( v9 >= 0 )
    {
      v10 = v17;
      v9 = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, int *))(*(_QWORD *)v17 + 24LL))(v17, &v15);
      v11 = 0;
      if ( v9 >= 0 )
      {
        while ( !*a5 )
        {
          if ( (int)v11 < v15 )
          {
            *(_QWORD *)&v16.Data1 = 0LL;
            v9 = (*(__int64 (__fastcall **)(struct IAutoplayHandlerList *, _QWORD, struct _GUID *))(*(_QWORD *)v10 + 32LL))(
                   v10,
                   v11,
                   &v16);
            if ( v9 >= 0 )
            {
              v9 = (*(__int64 (__fastcall **)(_QWORD, LPCWCH *))(**(_QWORD **)&v16.Data1 + 32LL))(
                     *(_QWORD *)&v16.Data1,
                     &lpString1);
              if ( v9 >= 0 )
              {
                if ( CompareStringOrdinal(lpString1, -1, a4, -1, 1) == 2 )
                {
                  v12 = *(struct IAutoplayHandler **)&v16.Data1;
                  *(_QWORD *)&v16.Data1 = 0LL;
                  *a5 = v12;
                }
                CoTaskMemFree((LPVOID)lpString1);
              }
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
            ++v11;
            if ( v9 >= 0 )
              continue;
          }
          if ( v9 < 0 )
            goto LABEL_15;
          break;
        }
        if ( !*a5 )
          v9 = -2147023728;
      }
    }
LABEL_15:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
  }
  return (unsigned int)v9;
}
