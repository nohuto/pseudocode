/*
 * XREFs of ?ToggleKeys@@YAHPEAUtagKE@@KH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionKillAccessibilityTimer
 *     ApiSetEditionPostRitSound
 *     ApiSetEditionSetAccessibilityTimer
 */

__int64 __fastcall ToggleKeys(struct tagKE *a1, unsigned int a2, int a3)
{
  unsigned __int64 v3; // rbp
  int v5; // edi
  char v8; // si
  int v9; // esi
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned int v12; // ecx

  v3 = *((unsigned __int8 *)a1 + 2);
  v5 = *((_WORD *)a1 + 1) & 0x8000;
  v8 = *((_BYTE *)a1 + 2);
  switch ( (_DWORD)v3 )
  {
    case 0x14:
      goto LABEL_16;
    case 0x90:
      goto LABEL_8;
    case 0x91:
LABEL_16:
      if ( (dword_1C02865FC & 1) != 0 && !v5 )
      {
        v9 = v8 & 3;
        if ( ((unsigned __int8)(1 << (2 * v9)) & *(_BYTE *)((v3 >> 2) + SGDGetUserSessionState(a1) + 13992)) == 0 )
        {
          v10 = SGDGetUserSessionState((unsigned int)(2 * v9));
          v11 = (unsigned int)(1 << (2 * v9 + 1));
          v12 = 3;
          if ( ((unsigned __int8)v11 & *(_BYTE *)(v10 + (v3 >> 2) + 13992)) != 0 )
          {
            v12 = 2;
          }
          ApiSetEditionPostRitSound(v12, v11, 0LL);
        }
      }
      return 1LL;
  }
  if ( (_WORD)v3 != *(_WORD *)(SGDGetUserSessionState(a1) + 13768) )
  {
    if ( (_WORD)v3 != *(_WORD *)(SGDGetUserSessionState(a1) + 13770) )
    {
      if ( gtmridToggleKeys )
      {
        ApiSetEditionKillAccessibilityTimer((__int64)a1, gtmridToggleKeys);
      }
      return 1LL;
    }
    goto LABEL_16;
  }
LABEL_8:
  if ( ((unsigned __int8)gLockBits | (unsigned __int8)(gLatchBits | gPhysModifierState)) != 17
    || (dword_1C0286614 & 4) == 0 )
  {
    if ( v5 )
    {
      ApiSetEditionKillAccessibilityTimer((__int64)a1, gtmridToggleKeys);
      gtmridToggleKeys = 0LL;
      gTKExtraInformation = 0;
      gTKScanCode = 0;
    }
    else if ( !gtmridToggleKeys && (dword_1C02865FC & 4) != 0 )
    {
      gTKScanCode = *(_BYTE *)a1;
      gTKExtraInformation = a2;
      gTKNextProcIndex = a3;
      gtmridToggleKeys = ApiSetEditionSetAccessibilityTimer(0LL, 0x1388u, (__int64)xxxToggleKeysTimer, 1u);
    }
    if ( (dword_1C0286614 & 1) == 0 )
    {
      goto LABEL_16;
    }
  }
  return 1LL;
}
