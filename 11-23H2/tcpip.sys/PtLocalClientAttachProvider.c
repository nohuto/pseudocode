/*
 * XREFs of PtLocalClientAttachProvider
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall PtLocalClientAttachProvider(void *a1, __int64 a2, __int64 a3)
{
  unsigned __int32 v4; // ebx

  if ( NmrBindingHandle )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_493ac3ae20173bc05d7fc8d05681d2e1_Traceguids);
    }
    return 3221226768LL;
  }
  else if ( *(_WORD *)a3 == 1 )
  {
    if ( *(_DWORD *)(a3 + 24) || *(_QWORD *)(a3 + 32) )
    {
      return 3221225485LL;
    }
    else
    {
      v4 = NmrClientAttachProvider(a1, 0LL, 0LL, &NmrBindingHandle, (const void **)&ProviderDispatch);
      if ( v4 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_493ac3ae20173bc05d7fc8d05681d2e1_Traceguids, v4);
        }
      }
      else
      {
        ExReInitializeRundownProtection(&RunRef);
      }
      return v4;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_493ac3ae20173bc05d7fc8d05681d2e1_Traceguids);
    }
    return 3221225560LL;
  }
}
