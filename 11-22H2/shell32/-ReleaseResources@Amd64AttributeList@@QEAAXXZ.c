/*
 * XREFs of ?ReleaseResources@Amd64AttributeList@@QEAAXXZ @ 0x1802D650C
 * Callers:
 *     ?Build@Amd64AttributeList@@QEAAHG@Z @ 0x1802D5188 (-Build@Amd64AttributeList@@QEAAHG@Z.c)
 *     Control_RunDLLW @ 0x1802D73B0 (Control_RunDLLW.c)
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
