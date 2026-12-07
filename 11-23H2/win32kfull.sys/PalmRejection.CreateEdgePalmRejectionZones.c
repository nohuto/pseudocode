/*
 * XREFs of ?CreateEdgePalmRejectionZones@PalmRejection@@YAHPEAX@Z
 * Callers:
 *     EditionCreateEdgePalmRejectionZones
 * Callees:
 *     ?_ReadSettingsFromRegKey@PalmRejection@@YAXXZ
 *     _GetPointerDeviceRects
 */

__int64 __fastcall PalmRejection::CreateEdgePalmRejectionZones(PalmRejection *this, void *a2, __int64 a3)
{
  PalmRejection *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // r12d
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  int v28; // r14d
  int v29; // r13d
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // r8
  int v33; // r15d
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rax
  int v38; // ebx
  int v40; // [rsp+20h] [rbp-20h] BYREF
  int v41; // [rsp+24h] [rbp-1Ch]
  int v42; // [rsp+28h] [rbp-18h]
  int v43; // [rsp+2Ch] [rbp-14h]
  __int128 v44; // [rsp+30h] [rbp-10h] BYREF
  int v46; // [rsp+88h] [rbp+48h]
  int v47; // [rsp+90h] [rbp+50h]

  if ( !*(_DWORD *)(SGDGetUserSessionState(this, a2, a3) + 17360) )
  {
    PalmRejection::_ReadSettingsFromRegKey(v4);
    *(_DWORD *)(SGDGetUserSessionState(v6, v5, v7) + 17360) = 1;
  }
  v44 = 0LL;
  GetPointerDeviceRects((__int64)this, &v44, 0LL);
  v11 = *(_DWORD *)(SGDGetUserSessionState(v9, v8, v10) + 17372);
  v15 = *(_DWORD *)(SGDGetUserSessionState(v13, v12, v14) + 17368);
  v19 = *(_DWORD *)(SGDGetUserSessionState(v17, v16, v18) + 17364);
  v23 = *(_DWORD *)(SGDGetUserSessionState(v21, v20, v22) + 17368);
  v27 = SGDGetUserSessionState(v25, v24, v26);
  v28 = DWORD2(v44);
  v29 = *(_DWORD *)(v27 + 17372);
  v46 = DWORD2(v44) + 1;
  v33 = *(_DWORD *)(SGDGetUserSessionState(v31, v30, v32) + 17364);
  v37 = SGDGetUserSessionState(v35, v34, v36);
  v40 = 0;
  v42 = v15;
  v38 = HIDWORD(v44);
  v47 = *(_DWORD *)(v37 + 17364);
  v41 = v11;
  v43 = HIDWORD(v44) - v19 + 1;
  AddEdgePalmRejectionZone((__int64)this, 1LL, (__int64)&v40);
  v41 = v29;
  v42 = v46;
  v40 = v28 - v23 + 1;
  v43 = v38 - v33 + 1;
  AddEdgePalmRejectionZone((__int64)this, 2LL, (__int64)&v40);
  v40 = 0;
  v42 = v46;
  v41 = v38 - v47 + 1;
  v43 = v38 + 1;
  AddEdgePalmRejectionZone((__int64)this, 3LL, (__int64)&v40);
  return 1LL;
}
