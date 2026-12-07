/*
 * XREFs of ??$make_self@UImmersiveShellComponentsConfiguration@@PEAUHKEY__@@PEBG@winrt@@YA?AU?$com_ptr@UImmersiveShellComponentsConfiguration@@@0@$$QEAPEAUHKEY__@@$$QEAPEBG@Z
 * Callers:
 *     ?CreateImmersiveShellController@CImmersiveShellBuilder@@UEAAJPEAPEAUIImmersiveShellController@@@Z
 * Callees:
 *     ??0ImmersiveShellComponentsConfiguration@@QEAA@PEAUHKEY__@@PEBG@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
ImmersiveShellComponentsConfiguration **__fastcall winrt::make_self<ImmersiveShellComponentsConfiguration,HKEY__ *,unsigned short const *>(
        ImmersiveShellComponentsConfiguration **a1,
        HKEY *a2,
        const unsigned __int16 **a3)
{
  ImmersiveShellComponentsConfiguration *v7; // [rsp+40h] [rbp+8h]

  v7 = (ImmersiveShellComponentsConfiguration *)operator new(128LL);
  ImmersiveShellComponentsConfiguration::ImmersiveShellComponentsConfiguration(v7, *a2, *a3);
  *(_QWORD *)v7 = &winrt::impl::heap_implements<ImmersiveShellComponentsConfiguration>::`vftable'{for `winrt::impl::producers_base<ImmersiveShellComponentsConfiguration,std::tuple<IImmersiveShellCreationBehavior>>'};
  *((_QWORD *)v7 + 1) = &winrt::impl::heap_implements<ImmersiveShellComponentsConfiguration>::`vftable'{for `winrt::impl::root_implements<ImmersiveShellComponentsConfiguration,IImmersiveShellCreationBehavior>'};
  *a1 = v7;
  return a1;
}
