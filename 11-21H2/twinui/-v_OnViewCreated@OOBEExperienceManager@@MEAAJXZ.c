/*
 * XREFs of ?v_OnViewCreated@OOBEExperienceManager@@MEAAJXZ @ 0x1802F7550
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a88e75b83792af2e6f860c1781048b08___ @ 0x1802EFF28 (Windows--Internal--ComTaskPool--QueueTask__lambda_a88e75b83792af2e6f860c1781048b08___.c)
 *     ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ @ 0x1802F7118 (-s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ.c)
 */

__int64 __fastcall OOBEExperienceManager::v_OnViewCreated(OOBEExperienceManager *this)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( OOBEExperienceManager::s_ShouldDisableHotkeys() )
    return 0LL;
  v7 = (char *)this - 8;
  v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_a88e75b83792af2e6f860c1781048b08___(v2, &v7);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x10C,
    (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x55,
    (int)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
    (const char *)v4);
  return v4;
}
