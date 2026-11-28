/*
 * XREFs of ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18006E288
 * Callers:
 *     OpenState @ 0x18006E220 (OpenState.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18001B7FC (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     GetCurrentPackageFamilyName @ 0x18006E880 (GetCurrentPackageFamilyName.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 */

__int64 __fastcall StateSpace::Create(struct StateSpace **a1)
{
  unsigned int CurrentPackageFamilyName; // eax
  PVOID Heap; // rax
  const char *v5; // rbx
  unsigned int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  UINT32 packageFamilyNameLength; // [rsp+38h] [rbp+10h] BYREF
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  packageFamilyNameLength = 0;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, 0LL);
  if ( CurrentPackageFamilyName != 122 )
  {
    if ( CurrentPackageFamilyName )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x65,
               (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)CurrentPackageFamilyName);
    return 0LL;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (packageFamilyNameLength + 1));
  P = Heap;
  v5 = (const char *)Heap;
  if ( !Heap )
  {
    v8 = -2147024882;
    v9 = 106LL;
    v10 = 2147942414LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v10);
    goto LABEL_13;
  }
  v6 = GetCurrentPackageFamilyName(&packageFamilyNameLength, (PWSTR)Heap);
  if ( !v6 )
  {
    v7 = StateSpace::Create((void *)0xFFFFFFFFFFFFFFFCLL, v5, a1);
    v8 = v7;
    if ( v7 >= 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return 0LL;
    }
    v10 = (unsigned int)v7;
    v9 = 108LL;
    goto LABEL_12;
  }
  v8 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)0x6B,
         (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
         (const char *)v6);
LABEL_13:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&P);
  return v8;
}
