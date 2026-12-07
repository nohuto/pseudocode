/*
 * XREFs of ?GetAuxiliaryInputDescriptor@CSharedStreamGroupProxy@@UEAAJPEAUAuxiliaryInputDescriptor@@@Z
 * Callers:
 *     ?ConfigureAuxiliaryInputStream@CSharedStreamGroupProxy@@IEAAJXZ
 * Callees:
 *     ?GetCurrentLoopbackEndpointIdInternal@@YAJPEAGPEAPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CSharedStreamGroupProxy::GetAuxiliaryInputDescriptor(CSharedStreamGroupProxy *this, void **a2)
{
  int v2; // ebx
  char **v6; // rsi
  int CurrentLoopbackEndpointIdInternal; // eax
  unsigned int v8; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  *(_DWORD *)a2 = 0;
  if ( !*((_QWORD *)this + 36) )
  {
    return 0LL;
  }
  v6 = (char **)(a2 + 1);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    a2 + 1,
    0LL);
  CurrentLoopbackEndpointIdInternal = GetCurrentLoopbackEndpointIdInternal(*((unsigned __int16 **)this + 36), v6);
  v8 = CurrentLoopbackEndpointIdInternal;
  if ( CurrentLoopbackEndpointIdInternal >= 0 )
  {
    LOBYTE(v2) = *v6 != 0LL;
    *(_DWORD *)a2 = v2;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2061LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)(unsigned int)CurrentLoopbackEndpointIdInternal);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1309LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)v8);
  return v8;
}
