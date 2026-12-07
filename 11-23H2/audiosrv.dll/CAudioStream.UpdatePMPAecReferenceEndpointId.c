/*
 * XREFs of ?UpdatePMPAecReferenceEndpointId@CAudioStream@@AEAAJPEBG@Z
 * Callers:
 *     ?SetEchoCancellationRenderEndpoint@CAudioStream@@QEAAJPEBG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioStream::UpdatePMPAecReferenceEndpointId(void **this, const unsigned __int16 *a2)
{
  char **v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r9
  int v9; // eax
  unsigned int v10; // edi
  void **v12; // rdi
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // [rsp+20h] [rbp-18h]
  __int64 v18; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (char **)(this + 77);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    this + 77,
    0LL);
  v7 = -1LL;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( a2[v8] );
  v9 = _AllocStringWorker<CTCoAllocPolicy>(v6, v5, a2, v8, v17, v2);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = (void **)((char *)this[78] + 80);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      v12,
      0LL);
    do
    {
      ++v7;
    }
    while ( a2[v7] );
    v15 = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, a2, v7, v18, (char **)v12);
    v16 = v15;
    if ( v15 >= 0 )
    {
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2150LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
        (const char *)(unsigned int)v15);
      return v16;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2148LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiostream.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
}
