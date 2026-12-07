/*
 * XREFs of ?CImmersiveApplicationWindow_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetDestinationInformation@CImmersiveApp@@UEAAJPEAPEAUIImmersiveApplicationWindow@@PEAUtagRECT@@@Z
 *     ?GetWindowsInternal@CImmersiveApp@@UEAAJW4IMMERSIVE_APPLICATION_GET_WINDOWS_FILTER@@AEBU_GUID@@PEAPEAX@Z
 *     _lambda_f70600182f61e42d33a098fa6c0f9983_::operator()
 * Callees:
 *     ??$Make@VCImmersiveApplicationWindow@@AEAPEAUHWND__@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveApplicationWindow@@@12@AEAPEAUHWND__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveApplicationWindow_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  Microsoft::WRL::FtmBase *v4; // rbx
  unsigned int v5; // edi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::FtmBase *v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = (Microsoft::WRL::FtmBase *)a2;
  v7 = a1;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<CImmersiveApplicationWindow,HWND__ * &>(&v8, &v7);
  v4 = v8;
  if ( v8 )
  {
    v5 = (**(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, GUID *, void **))v8)(
           v8,
           &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
           a3);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5;
}
