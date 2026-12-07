/*
 * XREFs of _lambda_2f42bd0917f59d2b31106a960af0065c_::__lambda_2f42bd0917f59d2b31106a960af0065c_
 * Callers:
 *     ?OnViewHidden@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2f42bd0917f59d2b31106a960af0065c___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDevicePickerExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 __fastcall lambda_2f42bd0917f59d2b31106a960af0065c_::__lambda_2f42bd0917f59d2b31106a960af0065c_(__int64 *a1)
{
  char *v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx

  v2 = (char *)a1[2];
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v2);
  }
  result = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDevicePickerExperienceManager,ILightDismissNotification,Windows::Foundation::IClosable>::Release(v4);
  }
  return result;
}
