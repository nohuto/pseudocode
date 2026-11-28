/*
 * XREFs of ?IsRunningOnDesktop@Tsf3OverrideUtil@@YA_NXZ @ 0x18016AD44
 * Callers:
 *     ?IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z @ 0x18016AE44 (-IsTsf3OverrideEnabled@Tsf3OverrideUtil@@YA_NPEBG0@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x18000FC88 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18000FCF0 (_Init_thread_header.c)
 */

bool __fastcall Tsf3OverrideUtil::IsRunningOnDesktop(Tsf3OverrideUtil *this)
{
  DWORD pulDeviceFamily; // [rsp+30h] [rbp+8h] BYREF

  if ( __TSS0__1__IsRunningOnDesktop_Tsf3OverrideUtil__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                + (unsigned int)tls_index)
                                                                              + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsRunningOnDesktop_Tsf3OverrideUtil__YA_NXZ_4HA);
    if ( __TSS0__1__IsRunningOnDesktop_Tsf3OverrideUtil__YA_NXZ_4HA == -1 )
    {
      RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
      `Tsf3OverrideUtil::IsRunningOnDesktop'::`2'::deviceFamily = pulDeviceFamily;
      Init_thread_footer(&__TSS0__1__IsRunningOnDesktop_Tsf3OverrideUtil__YA_NXZ_4HA);
    }
  }
  return `Tsf3OverrideUtil::IsRunningOnDesktop'::`2'::deviceFamily == 3;
}
