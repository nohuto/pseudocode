/*
 * XREFs of ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z @ 0x180105384
 * Callers:
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x18010532C (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1804BDA58 (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x1804BDC40 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E7858 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x180105418 (-_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ.c)
 *     WPP_SF_S @ 0x18020D1B8 (WPP_SF_S.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::GetDeviceData(
        CAutoplayDeviceDataManager *this,
        LPCWSTR lpString2,
        struct CAutoplayDeviceData **a3)
{
  int v6; // ebx
  int *v7; // rax
  int v8; // r14d
  unsigned int v9; // edi
  PVOID Ptr; // rsi

  *a3 = 0LL;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)this + 2);
  v6 = CAutoplayDeviceDataManager::_EnsureDPA(this);
  if ( v6 >= 0 )
  {
    v7 = (int *)*((_QWORD *)this + 9);
    v6 = -2147023728;
    if ( v7 )
    {
      v8 = *v7;
      v9 = 0;
      if ( *v7 > 0 )
      {
        while ( 1 )
        {
          Ptr = DPA_GetPtr(*((HDPA *)this + 9), v9);
          if ( !lstrcmpiW((LPCWSTR)Ptr + 6, lpString2) )
            break;
          if ( (int)++v9 >= v8 )
            goto LABEL_4;
        }
        *a3 = (struct CAutoplayDeviceData *)Ptr;
        _InterlockedIncrement((volatile signed __int32 *)Ptr + 2);
        v6 = 0;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            10LL,
            &WPP_d5c129001d7e3d03ddfee87467b7878d_Traceguids,
            lpString2);
      }
    }
  }
LABEL_4:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v6;
}
