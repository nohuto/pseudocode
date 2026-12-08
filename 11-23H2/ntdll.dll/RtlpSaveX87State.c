/*
 * XREFs of RtlpSaveX87State
 * Callers:
 *     RtlUnwindEx
 * Callees:
 *     __security_check_cookie
 *     memmove
 */

void *__fastcall RtlpSaveX87State(struct _CONTEXT *a1)
{
  ULONGLONG v1; // xmm1_8
  __int128 v3; // [rsp+20h] [rbp-218h] BYREF
  ULONGLONG v4; // [rsp+30h] [rbp-208h]
  _BYTE Src[480]; // [rsp+40h] [rbp-1F8h] BYREF

  _fxsave(&v3);
  v1 = v4;
  *(_OWORD *)&a1->FltSave.ControlWord = v3;
  a1->Header[1].Low = v1;
  return memmove(a1->Legacy, Src, 0x80uLL);
}
