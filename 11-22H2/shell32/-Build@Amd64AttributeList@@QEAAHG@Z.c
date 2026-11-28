/*
 * XREFs of ?Build@Amd64AttributeList@@QEAAHG@Z @ 0x1802D5188
 * Callers:
 *     Control_RunDLLW @ 0x1802D73B0 (Control_RunDLLW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?ReleaseResources@Amd64AttributeList@@QEAAXXZ @ 0x1802D650C (-ReleaseResources@Amd64AttributeList@@QEAAXXZ.c)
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
  Amd64AttributeList::ReleaseResources(this);
  return 0LL;
}
