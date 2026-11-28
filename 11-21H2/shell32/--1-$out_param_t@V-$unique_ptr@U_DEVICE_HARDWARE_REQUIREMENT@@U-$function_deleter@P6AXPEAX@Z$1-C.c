/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ @ 0x180121090
 * Callers:
 *     ?s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ @ 0x1801218C8 (-s_IsMachineUnsupported@CDesktopWatermark@@CA_NXZ.c)
 * Callees:
 *     ?reset@?$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAU_DEVICE_HARDWARE_REQUIREMENT@@@Z @ 0x18012189C (-reset@-$unique_ptr@U_DEVICE_HARDWARE_REQUIREMENT@@U-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFre.c)
 */

__int64 __fastcall wil::details::out_param_t<wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
    return wistd::unique_ptr<_DEVICE_HARDWARE_REQUIREMENT,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
             *(_QWORD *)a1,
             *(_QWORD *)(a1 + 8));
  return result;
}
