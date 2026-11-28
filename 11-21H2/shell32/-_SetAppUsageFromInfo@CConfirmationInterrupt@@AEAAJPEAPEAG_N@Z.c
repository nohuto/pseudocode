/*
 * XREFs of ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z @ 0x1804631F4
 * Callers:
 *     ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x18045DAA0 (-GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800225E4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800494B4 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIFileIsInUse@@@@YAXPEAPEAUIFileIsInUse@@@Z @ 0x18045C0F0 (--$SafeRelease@UIFileIsInUse@@@@YAXPEAPEAUIFileIsInUse@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConfirmationInterrupt::_SetAppUsageFromInfo(
        CConfirmationInterrupt *this,
        unsigned __int16 **a2,
        unsigned __int8 a3)
{
  int v3; // esi
  int InfoForFileInUse; // ebx
  unsigned __int16 v6; // r8
  __int64 (__fastcall *v7)(__int64, LPVOID *); // rbx
  int v8; // edx
  unsigned int v9; // r10d
  int v11; // [rsp+20h] [rbp-40h]
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR psz; // [rsp+38h] [rbp-28h] BYREF
  int v14; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF

  v3 = a3;
  *a2 = 0LL;
  psz = 0LL;
  InfoForFileInUse = GetInfoForFileInUse(*((_QWORD *)this + 10), &v12);
  if ( InfoForFileInUse >= 0 )
  {
    pv = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v12 + 24LL);
    CoTaskMemFree(0LL);
    InfoForFileInUse = v7(v12, &pv);
    if ( InfoForFileInUse >= 0 )
    {
      InfoForFileInUse = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 32LL))(v12, &v14);
      if ( InfoForFileInUse >= 0 )
      {
        v8 = 4 * v3;
        v9 = 4 * v3 + 16812;
        if ( v14 )
        {
          if ( v14 == 1 )
            v9 = v8 + 16814;
        }
        else
        {
          v9 = v8 + 16813;
        }
        InfoForFileInUse = SHFormatResMessageArgAlloc((__int64)g_hinst, v9, (__int64)&psz, pv);
        if ( InfoForFileInUse >= 0 )
        {
          InfoForFileInUse = SHStrDupW(psz, a2);
          LocalFree((HLOCAL)psz);
        }
      }
    }
    SafeRelease<IFileIsInUse>(&v12);
    CoTaskMemFree(pv);
  }
  if ( !*a2 )
    return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                           g_hinst,
                           4 * v3 + 16811,
                           v6,
                           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                           v11,
                           (char *)a2);
  return (unsigned int)InfoForFileInUse;
}
