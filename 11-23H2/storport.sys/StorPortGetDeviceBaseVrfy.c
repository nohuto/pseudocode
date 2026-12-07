/*
 * XREFs of StorPortGetDeviceBaseVrfy
 * Callers:
 *     <none>
 * Callees:
 *     StorPortGetDeviceBase
 */

PHYSICAL_ADDRESS __fastcall StorPortGetDeviceBaseVrfy(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        ULONG_PTR NumberOfBytes,
        char a6)
{
  PHYSICAL_ADDRESS result; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-18h]

  LODWORD(BugCheckParameter4) = NumberOfBytes;
  result = StorPortGetDeviceBase(a1, a2, a3, a4, BugCheckParameter4, a6);
  if ( !result.QuadPart )
  {
    KeBugCheckEx(0xF1u, 0x2003uLL, 0LL, 0LL, 0LL);
  }
  return result;
}
