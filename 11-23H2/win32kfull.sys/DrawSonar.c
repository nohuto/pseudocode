/*
 * XREFs of ?DrawSonar@@YAXPEAUHDC__@@@Z
 * Callers:
 *     zzzAnimateFade
 *     zzzStartSonar
 * Callees:
 *     FillRect
 *     GreCreatePen
 *     NtGdiEllipse
 */

void __fastcall DrawSonar(HDC a1)
{
  HBRUSH SolidBrush; // rax
  __int64 v3; // r12
  __int64 Pen; // rax
  __int64 v5; // r13
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  LONG v11; // esi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  LONG v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  LONG v19; // ebx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  LONG v27; // ebp
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // esi
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  LONG v35; // ebx
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rax
  __int64 v40; // [rsp+78h] [rbp+10h]
  __int64 v41; // [rsp+80h] [rbp+18h]

  SolidBrush = (HBRUSH)GreCreateSolidBrush(16711935LL);
  v3 = (__int64)SolidBrush;
  if ( SolidBrush )
  {
    FillRect(a1, &stru_1C0325E38, SolidBrush);
    Pen = GreCreatePen(0, 0, 0xFFFFFFu, 0LL);
    v5 = Pen;
    if ( Pen )
    {
      v41 = GreSelectPen((__int64)a1, Pen);
      v6 = GreCreateSolidBrush(8421504LL);
      v40 = v6;
      if ( v6 )
      {
        v7 = GreSelectBrush((__int64)a1, v6);
        v11 = *(_DWORD *)(SGDGetUserSessionState(v9, v8, v10) + 15972) + 100;
        v15 = *(_DWORD *)(SGDGetUserSessionState(v13, v12, v14) + 15972) + 100;
        v19 = 100 - *(_DWORD *)(SGDGetUserSessionState(v17, v16, v18) + 15972);
        v23 = SGDGetUserSessionState(v21, v20, v22);
        NtGdiEllipse((__int64)a1, 100 - *(_DWORD *)(v23 + 15972), v19, v15, v11);
        GreSelectBrush((__int64)a1, v3);
        v27 = *(_DWORD *)(SGDGetUserSessionState(v25, v24, v26) + 15972) + 96;
        v31 = *(_DWORD *)(SGDGetUserSessionState(v29, v28, v30) + 15972);
        v35 = 104 - *(_DWORD *)(SGDGetUserSessionState(v33, v32, v34) + 15972);
        v39 = SGDGetUserSessionState(v37, v36, v38);
        NtGdiEllipse((__int64)a1, 104 - *(_DWORD *)(v39 + 15972), v35, v31 + 96, v27);
        GreSelectBrush((__int64)a1, v7);
        GreDeleteObject(v40);
      }
      GreSelectPen((__int64)a1, v41);
      GreDeleteObject(v5);
    }
    GreDeleteObject(v3);
  }
}
