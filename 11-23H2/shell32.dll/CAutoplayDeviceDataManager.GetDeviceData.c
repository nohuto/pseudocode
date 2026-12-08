/*
 * XREFs of ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z
 * Callers:
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z
 * Callees:
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     DPA_GetPtr
 *     WPP_SF_S
 */

__int64 __fastcall CAutoplayDeviceDataManager::GetDeviceData(
        CAutoplayDeviceDataManager *this,
        LPCWSTR lpString2,
        struct CAutoplayDeviceData **a3)
{
  int v6; // ebx
  int *v7; // rax
  int v8; // r14d
  int v9; // edi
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
          {
            break;
          }
          if ( ++v9 >= v8 )
          {
            goto LABEL_10;
          }
        }
        *a3 = (struct CAutoplayDeviceData *)Ptr;
        _InterlockedIncrement((volatile signed __int32 *)Ptr + 2);
        v6 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_S(
            WPP_GLOBAL_Control->Logger,
            0xAu,
            (__int64)&WPP_d5c129001d7e3d03ddfee87467b7878d_Traceguids,
            lpString2);
        }
      }
    }
  }
LABEL_10:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v6;
}
