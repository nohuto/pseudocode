/*
 * XREFs of SiIsWinPEBoot @ 0x18034173C
 * Callers:
 *     SiGetFirmwareSystemPartition @ 0x180340B08 (SiGetFirmwareSystemPartition.c)
 *     SiIsWinPeHardDiskZeroUfdBoot @ 0x180342BF8 (SiIsWinPeHardDiskZeroUfdBoot.c)
 * Callees:
 *     SiGetRegistryValue @ 0x18034159C (SiGetRegistryValue.c)
 */

bool __fastcall SiIsWinPEBoot(__int64 a1, __int64 a2, __int64 a3, ULONG a4)
{
  bool v4; // bl
  ULONG v6; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *Str; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  if ( (int)SiGetRegistryValue(
              a1,
              (const WCHAR *)L"SystemStartOptions",
              (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control",
              a4,
              &Str,
              &v6) >= 0 )
  {
    v4 = wcsstr(Str, L"MININT") != 0LL;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Str);
  }
  return v4;
}
