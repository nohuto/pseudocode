/*
 * XREFs of ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z @ 0x1805405C8
 * Callers:
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1805404A0 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2C9C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     DPA_DeletePtr @ 0x1801DFD54 (DPA_DeletePtr.c)
 *     WPP_SF_Sd @ 0x18026E798 (WPP_SF_Sd_ea_18026E798.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x18035E1E0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x180540588 (-_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::_RemoveDeviceData(CAutoplayDeviceDataManager *this, LPCWSTR lpString2)
{
  int v4; // ebp
  int *v5; // rcx
  int v6; // r14d
  int v7; // esi
  WCHAR *Ptr; // r13

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)this + 2);
  v4 = CAutoplayDeviceDataManager::_EnsureDPA(this);
  if ( v4 >= 0 )
  {
    v5 = (int *)*((_QWORD *)this + 9);
    if ( v5 )
    {
      v6 = *v5;
      v7 = 0;
      if ( *v5 > 0 )
      {
        while ( 1 )
        {
          Ptr = (WCHAR *)DPA_GetPtr(*((HDPA *)this + 9), v7);
          if ( !lstrcmpiW(Ptr + 6, lpString2) )
            break;
          if ( ++v7 >= v6 )
            goto LABEL_10;
        }
        CAutoplayDeviceData::Release((CAutoplayDeviceData *)Ptr);
        DPA_DeletePtr(*((HDPA *)this + 9), v7);
        v4 = 0;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_Sd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xDu,
            (__int64)&WPP_d5c129001d7e3d03ddfee87467b7878d_Traceguids,
            lpString2);
      }
    }
  }
LABEL_10:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v4;
}
