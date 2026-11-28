/*
 * XREFs of ??4?$unique_ptr@$$BY0A@_WU?$default_delete@$$BY0A@_W@utl@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802BFE30
 * Callers:
 *     ?UtilGetDeviceClass@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@@Z @ 0x1800E4D84 (-UtilGetDeviceClass@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@@Z.c)
 *     ?Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z @ 0x1802C05D0 (-Write@CMemoryByteStream@@UEAAJPEAXKPEAK0@Z.c)
 *     ?PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z @ 0x1802C36B0 (-PopulateOemArguments@CTpRequestMessage@@AEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x1801693FC (--_V@YAXPEAX@Z.c)
 */

void **__fastcall utl::unique_ptr<wchar_t [0],utl::default_delete<wchar_t [0]>>::operator=(void **a1, void **a2)
{
  void *v2; // rax
  void *v4; // rcx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
    operator delete[](v4);
  return a1;
}
