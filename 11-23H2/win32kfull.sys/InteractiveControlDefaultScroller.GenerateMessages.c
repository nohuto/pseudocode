/*
 * XREFs of ?GenerateMessages@InteractiveControlDefaultScroller@@QEAAJPEAUtagINTERACTIVECTRL_INFO@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callers:
 *     ?GenerateMessages@InteractiveControlInput@@QEAAJPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@I@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?GenerateWheelDelta@InteractiveControlDefaultScroller@@AEAAJPEAF@Z
 *     ?GenerateWheelMessage@InteractiveControlDefaultScroller@@AEAAJFPEAUtagWND@@@Z
 *     ?Reset@InteractiveControlDefaultScroller@@AEAAXPEAUtagWND@@@Z
 *     ?UpdateBallistics@InteractiveControlDefaultScroller@@AEAAJXZ
 *     ?UpdateTime@InteractiveControlDefaultScroller@@AEAAJPEAH@Z
 */

__int64 __fastcall InteractiveControlDefaultScroller::GenerateMessages(
        LARGE_INTEGER *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v6; // ebx
  struct tagWND *v7; // rsi
  int updated; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  LONG HighPart; // eax
  __int64 v12; // rdx
  __int64 v14; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v15; // [rsp+70h] [rbp+40h] BYREF

  a1[7].LowPart = a3;
  LODWORD(v14) = 0;
  LOWORD(v15) = 0;
  if ( (unsigned int)(a3 - 1) <= 1 )
  {
    if ( gpqForeground )
    {
      v7 = *(struct tagWND **)(gpqForeground + 120LL);
      if ( v7 )
      {
        updated = InteractiveControlDefaultScroller::UpdateTime(a1, (int *)&v14);
        v6 = updated;
        if ( updated >= 0 )
        {
          if ( (_DWORD)v14 )
          {
            InteractiveControlDefaultScroller::Reset((InteractiveControlDefaultScroller *)a1, v7, v9);
          }
          HighPart = a1[7].HighPart;
          v12 = *(unsigned int *)(a2 + 24);
          if ( HighPart && (int)v12 > 0 != HighPart > 0 )
          {
            a1[7].HighPart = v12;
            v6 = 0;
            InteractiveControlDefaultScroller::Reset((InteractiveControlDefaultScroller *)a1, v7, v9);
            return v6;
          }
          a1[7].HighPart = v12;
          updated = InteractiveControlDefaultScroller::UpdateBallistics(
                      (InteractiveControlDefaultScroller *)a1,
                      v12,
                      v9);
          v6 = updated;
          if ( updated >= 0 )
          {
            updated = InteractiveControlDefaultScroller::GenerateWheelDelta(
                        (InteractiveControlDefaultScroller *)a1,
                        (__int16 *)&v15,
                        v9);
            v6 = updated;
            if ( updated >= 0 )
            {
              updated = InteractiveControlDefaultScroller::GenerateWheelMessage(
                          (InteractiveControlDefaultScroller *)a1,
                          v15,
                          v7);
              v6 = updated;
              if ( updated >= 0 || (unsigned int)dword_1C035A0E0 <= 2 )
              {
                return v6;
              }
            }
            else if ( (unsigned int)dword_1C035A0E0 <= 2 )
            {
              return v6;
            }
          }
          else if ( (unsigned int)dword_1C035A0E0 <= 2 )
          {
            return v6;
          }
        }
        else if ( (unsigned int)dword_1C035A0E0 <= 2 )
        {
          return v6;
        }
        v15 = updated;
        v14 = (__int64)"Function failed.";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          (__int64)&dword_1C035A0E0,
          byte_1C0322F8E,
          v9,
          v10,
          (void **)&v14,
          (__int64)&v15);
        return v6;
      }
    }
    v6 = -1073741816;
    if ( (unsigned int)dword_1C035A0E0 > 2 )
    {
LABEL_24:
      v14 = (__int64)"Function failed.";
      v15 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1C035A0E0,
        byte_1C0322F8E,
        a3,
        a4,
        (void **)&v14,
        (__int64)&v15);
    }
  }
  else
  {
    v6 = -1073700861;
    if ( (unsigned int)dword_1C035A0E0 > 2 )
    {
      goto LABEL_24;
    }
  }
  return v6;
}
