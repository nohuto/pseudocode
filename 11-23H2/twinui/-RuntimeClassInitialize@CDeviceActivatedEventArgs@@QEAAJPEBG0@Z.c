/*
 * XREFs of ?RuntimeClassInitialize@CDeviceActivatedEventArgs@@QEAAJPEBG0@Z @ 0x180401FA4
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCDeviceActivatedEventArgs@@AEAPEBG1@Z @ 0x180195488 (--$MakeAndInitialize@VCDeviceActivatedEventArgs@@V1@AEAPEBGAEAPEBG@Details@WRL@Microsoft@@YAJPEA.c)
 * Callees:
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180191DF0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CDeviceActivatedEventArgs::RuntimeClassInitialize(HSTRING *this, const WCHAR *a2, const WCHAR *a3)
{
  __int64 result; // rax

  if ( !a2 )
    return 2147500035LL;
  result = Windows::Internal::String::_InitializeHelper(this + 33, a2);
  if ( (int)result < 0 )
    return result;
  if ( a3 )
    return Windows::Internal::String::_InitializeHelper(this + 34, a3);
  else
    return 2147500035LL;
}
