/*
 * XREFs of ?GetAMSubtypeFromD3DFormat@@YA?AU_GUID@@I@Z @ 0x18009E4A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct _GUID *__fastcall GetAMSubtypeFromD3DFormat(struct _GUID *__return_ptr retstr)
{
  struct _GUID *result; // rax

  result = retstr;
  *retstr = GUID_00000000_0000_0000_0000_000000000000;
  return result;
}
