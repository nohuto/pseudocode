/*
 * XREFs of ?v_SetValue@CCalendarControl@@EEAAJPEAUIUnknown@@@Z @ 0x1801F7D00
 * Callers:
 *     <none>
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x1800412F8 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z @ 0x1801F6EB4 (-_SetDates@CCalendarControl@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z @ 0x1801F6F2C (-_SetFilterValue@CCalendarControl@@AEAAJPEAUIFilterCondition@@@Z.c)
 *     _ConvertTimeHelper @ 0x1801F809C (_ConvertTimeHelper.c)
 */

__int64 __fastcall CCalendarControl::v_SetValue(CCalendarControl *this, struct IUnknown *a2, __int64 a3)
{
  int PropVariant; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  ULONG ElementCount; // eax
  __int128 v9; // xmm0
  struct IFilterCondition *v11; // [rsp+30h] [rbp-29h] BYREF
  ULONG pcElem; // [rsp+38h] [rbp-21h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-19h] BYREF
  FILETIME prgft[2]; // [rsp+58h] [rbp-1h] BYREF
  __int128 v15; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v16; // [rsp+78h] [rbp+1Fh] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_CalendarControl_SetValue_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)prgft);
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IFilterCondition **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea,
         &v11) < 0
    || (PropVariant = CCalendarControl::_SetFilterValue(this, v11),
        (*(void (__fastcall **)(struct IFilterCondition *))(*(_QWORD *)v11 + 16LL))(v11),
        PropVariant < 0) )
  {
    PropVariant = IUnknown_GetPropVariant(a2, &propvar);
    if ( PropVariant < 0 )
      goto LABEL_21;
    if ( propvar.vt )
    {
      ElementCount = PropVariantGetElementCount(&propvar);
      if ( ElementCount == 1 )
      {
        PropVariant = PropVariantToSystemTime(&propvar, 1LL, prgft);
        if ( PropVariant < 0 )
          goto LABEL_17;
        v9 = *(_OWORD *)&prgft[0].dwLowDateTime;
        *((_OWORD *)this + 22) = *(_OWORD *)&prgft[0].dwLowDateTime;
        goto LABEL_15;
      }
      if ( ElementCount == 2 )
      {
        PropVariant = PropVariantToFileTimeVector(&propvar, prgft, 2u, &pcElem);
        if ( PropVariant >= 0 )
        {
          PropVariant = ConvertTimeHelper(prgft, 257LL, &v15, 514LL);
          if ( PropVariant >= 0 )
          {
            PropVariant = ConvertTimeHelper(&prgft[1], 257LL, &v16, 514LL);
            if ( PropVariant >= 0 )
            {
              v9 = v15;
              *((_OWORD *)this + 22) = v16;
LABEL_15:
              *((_DWORD *)this + 82) = 1;
              *((_OWORD *)this + 21) = v9;
              *((_DWORD *)this + 83) = 1;
            }
          }
        }
      }
      else
      {
        PropVariant = -2147024809;
      }
LABEL_17:
      PropVariantClear(&propvar);
      if ( PropVariant < 0 )
        goto LABEL_21;
      goto LABEL_20;
    }
    *((_QWORD *)this + 41) = 0LL;
    PropVariant = 1;
  }
LABEL_20:
  CCalendarControl::_SetDates(this, *((HWND *)this + 15));
LABEL_21:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v6,
      &Properties_CalendarControl_SetValue_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)prgft);
  return (unsigned int)PropVariant;
}
