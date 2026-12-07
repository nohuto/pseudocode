/*
 * XREFs of ?ProcessSetUVMappings@CSceneMeshRendererComponent@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SCENEMESHRENDERERCOMPONENT_SETUVMAPPINGS@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetOrAppendUVMappings@CSceneMeshRendererComponent@@QEAAJAEBV?$span@$$CBUSceneMeshMaterialAttributeData@@$0?0@gsl@@_N@Z
 *     ?terminate@details@gsl@@YAXXZ
 */

__int64 __fastcall CSceneMeshRendererComponent::ProcessSetUVMappings(
        CSceneMeshRendererComponent *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_SCENEMESHRENDERERCOMPONENT_SETUVMAPPINGS *a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned int v5; // eax
  gsl::details *v9; // rcx
  int appended; // ebx
  __int64 v11; // rdx
  __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = *((_DWORD *)a3 + 3);
  if ( v5 != a5 || (a5 & 7) != 0 )
  {
    appended = -2003303421;
    v11 = 160LL;
  }
  else
  {
    gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)v13, (unsigned __int64)v5 >> 3);
    v13[1] = a4;
    if ( v13[0] == -1 || !a4 && v13[0] )
    {
      gsl::details::terminate(v9);
      __debugbreak();
    }
    appended = CSceneMeshRendererComponent::SetOrAppendUVMappings((__int64)this, v13, *((_BYTE *)a3 + 8));
    if ( appended >= 0 )
    {
      return 0LL;
    }
    v11 = 165LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\scenemeshrenderercomponent.cpp",
    (const char *)(unsigned int)appended);
  return (unsigned int)appended;
}
