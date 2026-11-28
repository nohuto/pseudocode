/*
 * XREFs of ?get_CanonicalName@CSimpleUICommand@@UEAAJPEAU_GUID@@@Z @ 0x1800E5530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSimpleUICommand::get_CanonicalName(CSimpleUICommand *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = *(struct _GUID *)*((_QWORD *)this + 1);
  return result;
}
