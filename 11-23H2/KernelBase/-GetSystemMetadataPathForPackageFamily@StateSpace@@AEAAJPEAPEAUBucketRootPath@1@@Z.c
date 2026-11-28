/*
 * XREFs of ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18014C9F4
 * Callers:
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18014C794 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     _lambda_27eb8e00d244960eece535e931c18411_::operator() @ 0x18014C1B4 (_lambda_27eb8e00d244960eece535e931c18411_--operator().c)
 */

__int64 __fastcall StateSpace::GetSystemMetadataPathForPackageFamily(
        StateSpace *this,
        struct StateSpace::BucketRootPath **a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  unsigned int v4; // ebx
  struct StateSpace::BucketRootPath *v5; // rdi
  int v8; // eax
  int v9; // ebp
  __int64 result; // rax
  _QWORD v11[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v13; // [rsp+70h] [rbp+8h] BYREF
  PVOID v14; // [rsp+80h] [rbp+18h] BYREF

  v4 = 0;
  v5 = (StateSpace *)((char *)this + 152);
  v14 = 0LL;
  if ( *((_QWORD *)this + 19) )
  {
    *a2 = v5;
LABEL_5:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v14);
    return v4;
  }
  v13 = 0;
  v11[1] = &v13;
  v11[0] = this;
  v11[2] = &v14;
  v8 = lambda_27eb8e00d244960eece535e931c18411_::operator()((__int64)v11, (__int64)a2, a3, a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6AD,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v8,
      (unsigned __int64)"Package %ws",
      *((const char **)this + 3));
    v4 = v9;
    goto LABEL_5;
  }
  *(_QWORD *)v5 = v14;
  *((_DWORD *)this + 40) = v13;
  result = 0LL;
  *a2 = v5;
  return result;
}
