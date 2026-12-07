/*
 * XREFs of ?_IsEveryoneSID@CSidResolver@@AEAAHPEAX@Z
 * Callers:
 *     ?_GetUserName@CSidResolver@@AEAAJPEAG0PEAXKPEAPEAG@Z
 *     ?_IsBuiltinSid@CSidResolver@@AEAAHPEAX@Z
 * Callees:
 *     ?_MakeEveryoneSid@CSidResolver@@AEAAJXZ
 */

__int64 __fastcall CSidResolver::_IsEveryoneSID(CSidResolver *this, void *a2)
{
  unsigned int v4; // edi
  void *v5; // rcx

  v4 = 0;
  CSidResolver::_MakeEveryoneSid(this);
  v5 = (void *)*((_QWORD *)this + 5);
  if ( v5 )
  {
    return EqualSid(v5, a2);
  }
  return v4;
}
