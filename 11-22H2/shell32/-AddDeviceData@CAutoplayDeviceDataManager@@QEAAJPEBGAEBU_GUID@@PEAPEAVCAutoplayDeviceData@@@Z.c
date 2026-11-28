/*
 * XREFs of ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18053FFAC
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x180362D10 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     ?GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x1805402B8 (-GetOrAddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800E2C9C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     WPP_SF_S @ 0x18026E49C (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x18026E798 (WPP_SF_Sd_ea_18026E798.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x18035E1E0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?Initialize@CAutoplayDeviceData@@QEAAJPEBGAEBU_GUID@@@Z @ 0x180540398 (-Initialize@CAutoplayDeviceData@@QEAAJPEBGAEBU_GUID@@@Z.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x180540588 (-_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::AddDeviceData(
        CAutoplayDeviceDataManager *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        struct CAutoplayDeviceData **a4)
{
  const unsigned __int16 *v6; // r14
  int v7; // esi
  _DWORD *v8; // rax
  LPVOID v9; // rdi
  int v10; // r15d
  int v11; // r14d
  const GUID *Ptr; // rax
  __int64 v13; // r9

  *a4 = 0LL;
  v6 = a2;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&Parameter);
  v7 = CAutoplayDeviceDataManager::_EnsureDPA((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager);
  if ( v7 >= 0 )
  {
    v8 = operator new(0x230uLL);
    v9 = v8;
    if ( v8 )
    {
      v8[133] = -1;
      *(_QWORD *)v8 = &CAutoplayDeviceData::`vftable';
      v8[2] = 1;
      *((_QWORD *)v8 + 67) = 0LL;
      v7 = CAutoplayDeviceData::Initialize((CAutoplayDeviceData *)v8, v6, a3);
      if ( v7 >= 0 )
      {
        if ( !PathIsRootW((LPCWSTR)v9 + 6) && hdpa )
        {
          v10 = *(_DWORD *)hdpa;
          v11 = 0;
          if ( *(int *)hdpa > 0 )
          {
            while ( v7 >= 0 )
            {
              Ptr = (const GUID *)DPA_GetPtr(hdpa, v11);
              if ( IsEqualGUID(a3, Ptr + 34) )
              {
                v7 = -2147024713;
                _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
                *a4 = (struct CAutoplayDeviceData *)v13;
                if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                {
                  WPP_SF_S(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0xBu,
                    (__int64)&WPP_d5c129001d7e3d03ddfee87467b7878d_Traceguids,
                    (const wchar_t *)(v13 + 12));
                }
              }
              if ( ++v11 >= v10 )
              {
                if ( v7 < 0 )
                  goto LABEL_20;
                goto LABEL_14;
              }
            }
            goto LABEL_20;
          }
LABEL_14:
          v6 = a2;
        }
        if ( DPA_InsertPtr(hdpa, 0x7FFFFFFF, v9) == -1 )
        {
          v7 = -2147024882;
        }
        else
        {
          v7 = 0;
          _InterlockedIncrement((volatile signed __int32 *)v9 + 2);
          _InterlockedIncrement((volatile signed __int32 *)v9 + 2);
          *a4 = (struct CAutoplayDeviceData *)v9;
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
            WPP_SF_Sd(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0xCu,
              (__int64)&WPP_d5c129001d7e3d03ddfee87467b7878d_Traceguids,
              v6);
        }
      }
LABEL_20:
      CAutoplayDeviceData::Release((CAutoplayDeviceData *)v9);
    }
  }
  LeaveCriticalSection(&Parameter);
  return (unsigned int)v7;
}
