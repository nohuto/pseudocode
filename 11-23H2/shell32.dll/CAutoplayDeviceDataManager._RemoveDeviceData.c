/*
 * XREFs of ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z
 * Callers:
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z
 * Callees:
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ
 *     DPA_DeletePtr
 *     DPA_GetPtr
 *     WPP_SF_Sd
 */

__int64 __fastcall CAutoplayDeviceDataManager::_RemoveDeviceData(CAutoplayDeviceDataManager *this, LPCWSTR lpString2)
{
  int v4; // ebx
  int v5; // ebp
  int *v6; // rcx
  int v7; // r14d
  int v8; // esi
  WCHAR *Ptr; // r13
  int *v10; // rax
  int v12; // [rsp+20h] [rbp-38h]

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)this + 2);
  v4 = 0;
  v5 = CAutoplayDeviceDataManager::_EnsureDPA(this);
  if ( v5 >= 0 )
  {
    v6 = (int *)*((_QWORD *)this + 9);
    if ( v6 )
    {
      v7 = *v6;
      v8 = 0;
      if ( *v6 > 0 )
      {
        while ( 1 )
        {
          Ptr = (WCHAR *)DPA_GetPtr(*((HDPA *)this + 9), v8);
          if ( !lstrcmpiW(Ptr + 6, lpString2) )
          {
            break;
          }
          if ( ++v8 >= v7 )
          {
            goto LABEL_12;
          }
        }
        CAutoplayDeviceData::Release((CAutoplayDeviceData *)Ptr);
        DPA_DeletePtr(*((HDPA *)this + 9), v8);
        v5 = 0;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          v10 = (int *)*((_QWORD *)this + 9);
          if ( v10 )
          {
            v4 = *v10;
          }
          v12 = v4;
          WPP_SF_Sd(
            WPP_GLOBAL_Control->Logger,
            0xDu,
            (__int64)&WPP_d5c129001d7e3d03ddfee87467b7878d_Traceguids,
            lpString2,
            v12);
        }
      }
    }
  }
LABEL_12:
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return (unsigned int)v5;
}
