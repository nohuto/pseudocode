/*
 * XREFs of ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x1800078CC
 * Callers:
 *     OpenState @ 0x180007840 (OpenState.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180013DDC (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     GetCurrentPackageFamilyName @ 0x180017500 (GetCurrentPackageFamilyName.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18001AD0C (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?RtlFreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x1800752C8 (-RtlFreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall StateSpace::Create(struct StateSpace **a1)
{
  unsigned int CurrentPackageFamilyName; // eax
  __int64 v3; // r9
  WCHAR *Heap; // rax
  unsigned __int16 *v5; // rbx
  unsigned int v6; // eax
  void *v7; // rdx
  unsigned int v8; // edi
  __int64 v10; // rdx
  __int64 v11; // rdx
  const char *v12; // rax
  char *v13; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  UINT32 packageFamilyNameLength; // [rsp+40h] [rbp+8h] BYREF

  packageFamilyNameLength = 0;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName(&packageFamilyNameLength, 0LL);
  v3 = CurrentPackageFamilyName;
  if ( CurrentPackageFamilyName == 122 )
  {
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (packageFamilyNameLength + 1));
    v5 = Heap;
    if ( Heap )
    {
      v6 = GetCurrentPackageFamilyName(&packageFamilyNameLength, Heap);
      if ( v6 )
      {
        LODWORD(v13) = packageFamilyNameLength;
        v8 = wil::details::in1diag3::Return_Win32Msg(
               retaddr,
               (void *)0x73,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)v6,
               (unsigned int)"GetCurrentPackageFamilyName %u",
               v13);
        goto LABEL_11;
      }
      v8 = StateSpace::Create((void *)0xFFFFFFFFFFFFFFFCLL, v5, a1);
      if ( (v8 & 0x80000000) == 0 )
      {
        v8 = 0;
LABEL_6:
        wil::details::RtlFreeProcessHeap((wil::details *)v5, v7);
        return v8;
      }
      v13 = (char *)v5;
      v12 = "Create %ws";
      v11 = 119LL;
    }
    else
    {
      v8 = -2147024882;
      LODWORD(v13) = packageFamilyNameLength;
      v11 = 113LL;
      v12 = "RtlAllocateHeap %u";
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v11,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v8,
      (int)v12,
      v13);
LABEL_11:
    if ( !v5 )
      return v8;
    goto LABEL_6;
  }
  LODWORD(v13) = packageFamilyNameLength;
  if ( CurrentPackageFamilyName )
  {
    v10 = 108LL;
  }
  else
  {
    v3 = 1359LL;
    v10 = 106LL;
  }
  return wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)v10,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v3,
           (unsigned int)"GetCurrentPackageFamilyName %u",
           v13);
}
