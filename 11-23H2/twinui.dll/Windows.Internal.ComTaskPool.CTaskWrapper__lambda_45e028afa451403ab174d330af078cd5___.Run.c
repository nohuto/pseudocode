/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___::Run
 * Callers:
 *     <none>
 * Callees:
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z
 *     _anonymous_namespace_::GetApplicationState
 *     _anonymous_namespace_::TerminateStickyApplication
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___::Run(
        __int64 a1)
{
  char *v1; // rbx
  __int64 v2; // rcx
  __int64 result; // rax
  char *v4; // rcx
  const unsigned __int16 *v5; // rdx
  void *v6; // [rsp+20h] [rbp-18h]
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = (char *)(a1 + 16);
  if ( !*(_DWORD *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a1 + 40) < 8uLL )
    {
      v4 = (char *)(a1 + 16);
    }
    else
    {
      v4 = *(char **)v1;
    }
    anonymous_namespace_::TerminateStickyApplication(v4);
    goto LABEL_12;
  }
  v7 = 0;
  if ( *(_QWORD *)(a1 + 40) < 8uLL )
  {
    v2 = a1 + 16;
  }
  else
  {
    v2 = *(_QWORD *)v1;
  }
  result = anonymous_namespace_::GetApplicationState(v2, &v7);
  if ( (int)result >= 0 && v7 != 1 )
  {
LABEL_12:
    v5 = (const unsigned __int16 *)*((_QWORD *)v1 + 5);
    if ( *((_QWORD *)v1 + 3) >= 8uLL )
    {
      v1 = *(char **)v1;
    }
    return ActivateApplicationForLaunch((const unsigned __int16 *)v1, v5, (unsigned __int16 *)v1, 0, v6, 0LL);
  }
  return result;
}
