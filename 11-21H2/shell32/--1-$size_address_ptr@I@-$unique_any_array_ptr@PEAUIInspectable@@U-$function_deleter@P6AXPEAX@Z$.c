/*
 * XREFs of ??1?$size_address_ptr@I@?$unique_any_array_ptr@PEAUIInspectable@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@Ucom_unknown_deleter@details@3@@wil@@QEAA@XZ @ 0x1800D68C0
 * Callers:
 *     _StateRepoHelpers::IterateThroughOneOrMultiplePropertySets__lambda_9aa9af270ec096660a918104aaba8824____::_1_::dtor$2 @ 0x180121CAD (_StateRepoHelpers--IterateThroughOneOrMultiplePropertySets__lambda_9aa9af270ec09666_ea_180121CAD.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::unique_any_array_ptr<IInspectable *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::com_unknown_deleter>::size_address_ptr<unsigned int>::~size_address_ptr<unsigned int>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 12) )
  {
    result = *a1;
    *(_QWORD *)(*a1 + 8) = *((unsigned int *)a1 + 2);
  }
  return result;
}
