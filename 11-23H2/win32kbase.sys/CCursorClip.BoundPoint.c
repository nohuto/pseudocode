/*
 * XREFs of ?BoundPoint@CCursorClip@@QEAA?AW4ClipResult@@UtagPOINT@@W4BoundPointOptions@@W4InputTracing_MouseUpdatePositionReason@@PEAU3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U?$_tlgWrapSz@D@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333AEBU?$_tlgWrapSz@D@@33@Z
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ApplyAppClip@CCursorClip@@AEAA_NUtagPOINT@@PEAU2@@Z
 *     ?ApplySystemClips@CCursorClip@@AEAA_NUtagPOINT@@W4BoundPointOptions@@PEAU2@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _tlgKeywordOn
 *     Feature_CursorDeadzoneJump__private_ReportDeviceUsage
 */

__int64 __fastcall CCursorClip::BoundPoint(__int64 a1, __int64 a2, int a3, int a4, struct tagPOINT *a5)
{
  struct tagPOINT *v9; // r15
  unsigned int v10; // r12d
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // esi
  const char *v14; // rax
  LONG x; // [rsp+60h] [rbp-10h] BYREF
  int v17; // [rsp+64h] [rbp-Ch] BYREF
  __int64 v18; // [rsp+68h] [rbp-8h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v21; // [rsp+C0h] [rbp+50h] BYREF

  v20 = a2;
  CPushLock::AcquireLockExclusive((PULONG_PTR)(a1 + 32));
  v9 = a5;
  v10 = 0;
  *a5 = (struct tagPOINT)a2;
  if ( (a3 & 2) == 0 )
  {
    if ( (a3 & 1) != 0 )
    {
      Feature_CursorDeadzoneJump__private_ReportDeviceUsage();
      if ( dword_1C027FB90 )
      {
        a3 |= 4u;
      }
    }
    if ( CCursorClip::ApplyAppClip((CCursorClip *)a1, *v9, v9) )
    {
      v10 = 1;
    }
    if ( CCursorClip::ApplySystemClips(a1, *v9, a3, v9) )
    {
      v10 = 2;
    }
  }
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 64LL) )
  {
    LODWORD(v21) = *(_DWORD *)(a1 + 256);
    LODWORD(a5) = a3;
    if ( a4 )
    {
      v13 = a4 - 1;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          v14 = "ActiveCursorTracking";
        }
        else
        {
          v14 = "UNKNOWN";
        }
      }
      else
      {
        v14 = "SetCursorPos";
      }
    }
    else
    {
      v14 = "MouseInput";
    }
    v18 = (__int64)v14;
    LODWORD(v19) = v9->y;
    x = v9->x;
    LODWORD(v20) = HIDWORD(v20);
    v17 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C027F830,
      byte_1C025426E,
      v11,
      v12,
      (__int64)&v17,
      (__int64)&v20,
      (__int64)&x,
      (__int64)&v19,
      (void **)&v18,
      (__int64)&a5,
      (__int64)&v21);
  }
  CPushLock::ReleaseLock((CPushLock *)(a1 + 32));
  return v10;
}
