/*
 * XREFs of ??1?$unique_ptr@VCAPOProcessNode@@U?$default_delete@VCAPOProcessNode@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _CAPOProcessNode::CreateAPOProcessNode_::_1_::dtor$3
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wistd::unique_ptr<CAPOProcessNode,wistd::default_delete<CAPOProcessNode>>::~unique_ptr<CAPOProcessNode,wistd::default_delete<CAPOProcessNode>>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // r8
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (**v1)(v1, 1LL);
  }
  return result;
}
