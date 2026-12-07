/*
 * XREFs of ?MilCompositionEngine_Initialize@@YAJHPEAPEAUHMIL_CONNECTION__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CInternalMilCmdConnection@@QEAA@XZ
 *     ??1?$unique_ptr@VCInternalMilCmdConnection@@U?$default_delete@VCInternalMilCmdConnection@@@std@@@std@@QEAA@XZ
 *     ??_GCInternalMilCmdConnection@@UEAAPEAXI@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartCompositionThread@CConnection@@AEAAJH@Z
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall MilCompositionEngine_Initialize(int a1, struct HMIL_CONNECTION__ **a2)
{
  CInternalMilCmdConnection *v4; // rax
  CConnection *v5; // rbx
  int started; // eax
  unsigned int v7; // esi
  CInternalMilCmdConnection *v8; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void **v13; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v10 = -2147024809;
    v11 = 51LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\exportsg.cpp",
      (const char *)v10);
    return v10;
  }
  if ( g_pConnection )
  {
    v10 = -2147483634;
    v11 = 52LL;
    goto LABEL_10;
  }
  v4 = (CInternalMilCmdConnection *)DefaultHeap::AllocClear(0xC0uLL);
  if ( !v4 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v13 = (void **)CInternalMilCmdConnection::CInternalMilCmdConnection(v4);
  v5 = (CConnection *)v13;
  started = CConnection::StartCompositionThread(v13, a1);
  v7 = started;
  if ( started < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      62LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\connection.cpp",
      (const char *)(unsigned int)started);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      54LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\exportsg.cpp",
      (const char *)v7);
    std::unique_ptr<CInternalMilCmdConnection>::~unique_ptr<CInternalMilCmdConnection>((CInternalMilCmdConnection **)&v13);
    return v7;
  }
  else
  {
    v8 = g_pConnection;
    g_pConnection = v5;
    if ( v8 )
    {
      CInternalMilCmdConnection::`scalar deleting destructor'(v8, 1);
      v5 = g_pConnection;
    }
    *a2 = v5;
    return 0LL;
  }
}
