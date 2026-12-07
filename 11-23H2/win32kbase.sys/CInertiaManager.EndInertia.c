/*
 * XREFs of ?EndInertia@CInertiaManager@@QEAA_NXZ
 * Callers:
 *     xxxProcessKeyEvent
 * Callees:
 *     ?GetUnionRegion@Mouse@InputConfig@@SA?AUCInputSpaceRegion@@XZ
 *     ?InvalidateInertiaInfo@CInertiaManager@@QEAA_N_K0@Z
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 *     ?QueryInertia@CInertiaManager@@QEBAPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@W4INERTIA_SOURCE@@@Z
 *     __security_check_cookie
 *     ConvertPointCoordinates
 *     RIMGetVirtualDesktopPhysicalSize
 */

char __fastcall CInertiaManager::EndInertia(CInertiaManager *this)
{
  __int64 v1; // rbx
  __int64 *Inertia; // rdi
  CInertiaManager *v4; // rcx
  struct tagPOINT v6; // [rsp+30h] [rbp-328h] BYREF
  __int128 v7; // [rsp+40h] [rbp-318h] BYREF
  __int128 v8; // [rsp+50h] [rbp-308h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-2F8h] BYREF
  _OWORD v10[45]; // [rsp+70h] [rbp-2E8h] BYREF

  v1 = (__int64)gptCursorAsync;
  Inertia = (__int64 *)CInertiaManager::QueryInertia((__int64)this, *(_QWORD *)&gptCursorAsync, 15);
  if ( Inertia
    && (v6 = 0LL,
        v7 = *(_OWORD *)RIMGetVirtualDesktopPhysicalSize((__int64)v9),
        v8 = *InputConfig::Mouse::GetUnionRegion(v10),
        ConvertPointCoordinates(v1, (int *)&v8, (int *)&v7, &v6),
        CInertiaManager::PostInertiaMessage(v4, 0x23Cu, (CInertiaManager *)((char *)this + 8), (struct tagPOINT)v1, v6)) )
  {
    return CInertiaManager::InvalidateInertiaInfo(this, *Inertia, Inertia[1]);
  }
  else
  {
    return 0;
  }
}
