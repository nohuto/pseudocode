/*
 * XREFs of ?MilCompositionEngine_Uninitialize@@YAJPEAUHMIL_CONNECTION__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCInternalMilCmdConnection@@UEAAPEAXI@Z
 *     ?Disconnect@CConnection@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall MilCompositionEngine_Uninitialize(struct HMIL_CONNECTION__ *a1)
{
  CInternalMilCmdConnection *v1; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 && g_pConnection == a1 )
  {
    CConnection::Disconnect(g_pConnection);
    v1 = g_pConnection;
    g_pConnection = 0LL;
    if ( v1 )
    {
      CInternalMilCmdConnection::`scalar deleting destructor'(v1, 1);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      63LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\exportsg.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
