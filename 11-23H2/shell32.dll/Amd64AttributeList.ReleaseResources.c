/*
 * XREFs of ?ReleaseResources@Amd64AttributeList@@QEAAXXZ
 * Callers:
 *     ?Build@Amd64AttributeList@@QEAAHG@Z
 *     Control_RunDLLW
 * Callees:
 *     <none>
 */

void __fastcall Amd64AttributeList::ReleaseResources(HLOCAL *this)
{
  _PROC_THREAD_ATTRIBUTE_LIST *v2; // rcx

  v2 = (_PROC_THREAD_ATTRIBUTE_LIST *)*this;
  if ( v2 )
  {
    DeleteProcThreadAttributeList(v2);
    LocalFree(*this);
    *this = 0LL;
  }
  *((_WORD *)this + 4) = 0;
}
