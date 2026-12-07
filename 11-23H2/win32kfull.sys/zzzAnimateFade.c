/*
 * XREFs of zzzAnimateFade
 * Callers:
 *     xxxSystemTimerProc
 *     zzzStartSonar
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?DrawSonar@@YAXPEAUHDC__@@@Z
 *     ?zzzUpdateFade@@YAXPEAUtagPOINT@@PEAUtagSIZE@@PEAUHDC__@@0PEAU_BLENDFUNCTION@@@Z
 *     StopFade
 */

__int64 zzzAnimateFade()
{
  unsigned int v0; // r9d
  unsigned int v1; // ecx
  int v2; // edi
  unsigned int v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  bool v11; // zf
  __int64 result; // rax
  __int64 v13; // rcx
  char v14; // [rsp+40h] [rbp+8h] BYREF
  struct _BLENDFUNCTION v15; // [rsp+48h] [rbp+10h] BYREF

  v0 = gfade[10];
  v1 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - gfade[11];
  if ( v1 > v0 )
  {
    return StopFade();
  }
  v2 = gfade[12] & 1;
  if ( v2 )
  {
    v3 = 255 * v1;
  }
  else
  {
    v3 = 255 * (v0 - v1);
  }
  *(_WORD *)&v15.BlendOp = 0;
  v15.AlphaFormat = 0;
  v4 = v3 / v0;
  v15.SourceConstantAlpha = v3 / v0;
  if ( (gfade[12] & 0x80u) == 0 )
  {
    zzzUpdateFade(0LL, 0LL, 0LL, 0LL, &v15);
  }
  else
  {
    DrawSonar(*(HDC *)&gfade[2]);
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v14);
    zzzUpdateFade((struct tagPOINT *)&gfade[6], (struct tagSIZE *)&gfade[8], *(HDC *)&gfade[2], gZero, 0LL);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v14);
    v8 = SGDGetUserSessionState(v6, v5, v7);
    *(_DWORD *)(v8 + 15972) -= 20;
  }
  if ( v2 )
  {
    v11 = (_BYTE)v4 == 0xFF;
  }
  else
  {
    v11 = (_BYTE)v4 == 0;
  }
  if ( v11
    || (result = *(_QWORD *)gfade, v13 = (unsigned int)gfade[12], (v13 & 0x80u) != 0LL)
    && (result = SGDGetUserSessionState(v13, v9, v10), *(int *)(result + 15972) < 0) )
  {
    gfade[12] |= 2u;
    return StopFade();
  }
  return result;
}
