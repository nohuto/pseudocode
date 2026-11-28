/*
 * XREFs of ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180155978
 * Callers:
 *     AppXGetApplicationData @ 0x1801526F0 (AppXGetApplicationData.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x180108E64 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180155A6C (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 */

__int64 __fastcall AppXMiniRepository::Open(void *a1, __int64 a2, struct AppXMiniRepository **a3)
{
  int CurrentUserSid; // eax
  bool v6; // dl
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = a1;
  if ( !a3 )
    return 2147942487LL;
  v10 = 0LL;
  CurrentUserSid = Common::SidHelper::GetCurrentUserSid(&v10);
  v7 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v8 = 90LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)CurrentUserSid);
    Common::GlobalHeap::Free(v10);
    return v7;
  }
  CurrentUserSid = AppXMiniRepository::OpenWithSid(v10, v6, a3);
  v7 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v8 = 93LL;
    goto LABEL_7;
  }
  Common::GlobalHeap::Free(0LL);
  return 0LL;
}
