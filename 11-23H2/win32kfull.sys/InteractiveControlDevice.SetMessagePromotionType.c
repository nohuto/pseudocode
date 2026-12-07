/*
 * XREFs of ?SetMessagePromotionType@InteractiveControlDevice@@IEAAXW4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callers:
 *     ?SetFocus@InteractiveControlDevice@@QEAAXPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@H@Z
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SetComponentResolution@InteractiveControlDevice@@QEAAJW4_INTERACTIVECTRL_COMPONENT_TYPE@@JPEAW4tagINTERACTIVECTRL_HAPTICS_MODE@@@Z
 */

void __fastcall InteractiveControlDevice::SetMessagePromotionType(__int64 a1, __int64 a2)
{
  int v2; // edi
  int v4; // ebx
  __int64 v5; // r8
  int v6; // r8d
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  if ( *(_DWORD *)(a1 + 64) != (_DWORD)a2 )
  {
    v4 = 0;
    v5 = (unsigned int)a2;
    if ( (_DWORD)a2 && (v5 = (unsigned int)(a2 - 1), (unsigned int)v5 <= 1) )
    {
      v6 = 0;
      v4 = 1;
    }
    else
    {
      v6 = *((_DWORD *)InteractiveControlManager::Instance(a1, a2, v5) + 27);
    }
    v7 = v4;
    *(_DWORD *)(a1 + 64) = v2;
    InteractiveControlDevice::SetComponentResolution(a1, STATUS_WAIT_3, v6, &v7);
  }
}
