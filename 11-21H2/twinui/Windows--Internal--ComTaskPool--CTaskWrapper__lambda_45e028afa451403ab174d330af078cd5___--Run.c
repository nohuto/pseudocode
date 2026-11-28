/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___::Run @ 0x1802D0110
 * Callers:
 *     <none>
 * Callees:
 *     _anonymous_namespace_::GetApplicationState @ 0x1802CC0AC (_anonymous_namespace_--GetApplicationState.c)
 *     _anonymous_namespace_::TerminateStickyApplication @ 0x1802E157C (_anonymous_namespace_--TerminateStickyApplication.c)
 *     ?ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z @ 0x180429F78 (-ActivateApplicationForLaunch@@YAJPEBG00W4ACTIVATEOPTIONSINTERNAL@@PEAUHMONITOR__@@PEAK@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45e028afa451403ab174d330af078cd5___::Run(
        __int64 a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = (__int64 *)(a1 + 16);
  if ( !*(_DWORD *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a1 + 40) < 8uLL )
      v4 = a1 + 16;
    else
      v4 = *v1;
    anonymous_namespace_::TerminateStickyApplication(v4);
    goto LABEL_12;
  }
  v6 = 0;
  if ( *(_QWORD *)(a1 + 40) < 8uLL )
    v2 = a1 + 16;
  else
    v2 = *v1;
  result = anonymous_namespace_::GetApplicationState(v2, &v6);
  if ( (int)result >= 0 && v6 != 1 )
  {
LABEL_12:
    v5 = v1[5];
    if ( (unsigned __int64)v1[3] >= 8 )
      v1 = (__int64 *)*v1;
    return ActivateApplicationForLaunch(v1, v5, v1, 0LL);
  }
  return result;
}
