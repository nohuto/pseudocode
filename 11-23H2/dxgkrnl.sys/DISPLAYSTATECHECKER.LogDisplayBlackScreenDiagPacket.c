/*
 * XREFs of ?LogDisplayBlackScreenDiagPacket@DISPLAYSTATECHECKER@@AEAAXXZ
 * Callers:
 *     ?LogAllDisplayDiagInfo@DISPLAYSTATECHECKER@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetBlackScreenDiagDataSize@DISPLAYSTATECHECKER@@AEAAIXZ
 *     ?GetBlackScreenDiagPacket@DISPLAYSTATECHECKER@@AEAAJPEAU_DXGK_DIAG_BLACK_SCREEN_PACKET2@@I@Z
 *     ?NeedLidStateRecovery@DISPLAYSTATECHECKER@@QEAA_NXZ
 *     __security_check_cookie
 */

void __fastcall DISPLAYSTATECHECKER::LogDisplayBlackScreenDiagPacket(DISPLAYSTATECHECKER *this)
{
  unsigned int BlackScreenDiagDataSize; // esi
  struct _DXGK_DIAG_BLACK_SCREEN_PACKET2 *v3; // rax
  struct _DXGK_DIAG_HEADER *v4; // rbx
  __int64 v5; // rcx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // [rsp+20h] [rbp-40h] BYREF
  __int128 v10; // [rsp+28h] [rbp-38h]
  __int64 v11; // [rsp+38h] [rbp-28h]
  __int128 v12; // [rsp+40h] [rbp-20h]
  __int64 v13; // [rsp+50h] [rbp-10h]

  BlackScreenDiagDataSize = DISPLAYSTATECHECKER::GetBlackScreenDiagDataSize(this);
  v3 = (struct _DXGK_DIAG_BLACK_SCREEN_PACKET2 *)operator new[](BlackScreenDiagDataSize, 0x4B677844u, POOL_FLAG_PAGED);
  v4 = v3;
  if ( v3 )
  {
    DISPLAYSTATECHECKER::GetBlackScreenDiagPacket(this, v3, BlackScreenDiagDataSize);
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v5);
    DxgkWriteDiagEntry(v4, CurrentProcessSessionId);
    v9 = 0x3800000033LL;
    v12 = 0LL;
    DWORD2(v12) = 0;
    *(_QWORD *)&v12 = 0LL;
    v10 = 0LL;
    v11 = 0LL;
    v13 = 0LL;
    if ( DISPLAYSTATECHECKER::NeedLidStateRecovery(this) )
    {
      LODWORD(v13) = v13 | 1;
    }
    v8 = PsGetCurrentProcessSessionId(v7);
    DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)&v9, v8);
    operator delete(v4);
  }
  else
  {
    WdLogSingleEntry1(3LL, 494LL);
  }
}
