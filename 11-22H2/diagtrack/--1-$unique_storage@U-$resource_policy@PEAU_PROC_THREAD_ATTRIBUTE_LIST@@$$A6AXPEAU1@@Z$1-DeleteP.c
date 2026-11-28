/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAU_PROC_THREAD_ATTRIBUTE_LIST@@$$A6AXPEAU1@@Z$1?DeleteProcThreadAttributeList@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801D5E2C
 * Callers:
 *     ??1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801D5E64 (--1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$invoke@P6AXPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@ZAEAPEAU1@@Z @ 0x1801D5194 (--$invoke@P6AXPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@ZAEAPEAU1@@wistd@@YAX$$QEAP6AXPEAU_PROC_THREAD_A.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (_PROC_THREAD_ATTRIBUTE_LIST *),&void DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (_PROC_THREAD_ATTRIBUTE_LIST *),&void DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  void (__stdcall *v3)(LPPROC_THREAD_ATTRIBUTE_LIST); // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    v3 = DeleteProcThreadAttributeList;
    return wistd::invoke<void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),_PROC_THREAD_ATTRIBUTE_LIST * &>(
             (__int64 (__fastcall **)(_QWORD))&v3,
             &v2);
  }
  return result;
}
