/*
 * XREFs of ?_GetOwnerInformation@CConfirmationInterrupt@@AEAAJPEAPEAG@Z @ 0x180461B40
 * Callers:
 *     ?_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z @ 0x18046041C (-_FormatDescription@CConfirmationInterrupt@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CConfirmationInterrupt::_GetOwnerInformation(CConfirmationInterrupt *this, unsigned __int16 **a2)
{
  int v3; // ebx
  unsigned __int16 v4; // r8
  int v6; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 10))(
         *((_QWORD *)this + 10),
         &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v7);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, unsigned __int16 **))(*(_QWORD *)v7 + 136LL))(
           v7,
           &PKEY_FileOwner,
           a2);
    if ( v3 < 0 )
      v3 = TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             0x41B7u,
             v4,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v6,
             (char *)a2);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
  return (unsigned int)v3;
}
