/*
 * XREFs of ?Build@Amd64AttributeList@@QEAAHG@Z
 * Callers:
 *     Control_RunDLLW
 * Callees:
 *     ?ReleaseResources@Amd64AttributeList@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall Amd64AttributeList::Build(Amd64AttributeList *this)
{
  _PROC_THREAD_ATTRIBUTE_LIST *v2; // rax
  ULONG_PTR Size; // [rsp+40h] [rbp-18h] BYREF

  InitializeProcThreadAttributeList(0LL, 1u, 0, &Size);
  v2 = (_PROC_THREAD_ATTRIBUTE_LIST *)LocalAlloc(0, Size);
  *(_QWORD *)this = v2;
  if ( v2 )
  {
    if ( InitializeProcThreadAttributeList(v2, 1u, 0, &Size) )
    {
      *((_WORD *)this + 4) = -31132;
      if ( UpdateProcThreadAttribute(
             *(LPPROC_THREAD_ATTRIBUTE_LIST *)this,
             0,
             0x20019uLL,
             (char *)this + 8,
             2uLL,
             0LL,
             0LL) )
      {
        return 1LL;
      }
    }
  }
  Amd64AttributeList::ReleaseResources((HLOCAL *)this);
  return 0LL;
}
