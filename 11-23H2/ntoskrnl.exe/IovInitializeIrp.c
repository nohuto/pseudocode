/*
 * XREFs of IovInitializeIrp
 * Callers:
 *     IoInitializeIrp
 * Callees:
 *     VfIoInitializeIrp
 */

volatile signed __int32 *__fastcall IovInitializeIrp(unsigned __int64 a1, __int64 a2, __int64 a3, const void *a4)
{
  volatile signed __int32 *result; // rax

  result = (volatile signed __int32 *)(unsigned int)VfIoDisabled;
  if ( !VfIoDisabled )
  {
    return VfIoInitializeIrp(a1, a4, 0);
  }
  return result;
}
