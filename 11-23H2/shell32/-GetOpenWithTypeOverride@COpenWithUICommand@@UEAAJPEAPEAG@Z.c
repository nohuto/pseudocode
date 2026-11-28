/*
 * XREFs of ?GetOpenWithTypeOverride@COpenWithUICommand@@UEAAJPEAPEAG@Z @ 0x180111600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenWithUICommand::GetOpenWithTypeOverride(COpenWithUICommand *this, unsigned __int16 **a2)
{
  return _AllocString<CTCoAllocPolicy>((int)this, (int)a2, *((_QWORD *)this + 1));
}
