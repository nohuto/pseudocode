/*
 * XREFs of GreGetRandomRgn
 * Callers:
 *     ?GetTrueClipRgn@@YAHPEAUHDC__@@PEAUHRGN__@@@Z
 *     _ExcludeUpdateRgn
 *     DrawTextExWorker
 *     NtGdiGetRandomRgn
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1?$lambda_call@V_lambda_d4ac050843a32da14874304f2689d2a8_@@@details@wil@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     _lambda_27add1e8d57a913bfbcc33c9b5f13734_::operator()
 *     UserGetRedirectedWindowOrigin
 */

__int64 __fastcall GreGetRandomRgn(__int64 a1, __int64 a2, int a3)
{
  DC *v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // r8
  bool v15; // zf
  _QWORD v16[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  DC *v18[8]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v19[8]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v20[128]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v21; // [rsp+188h] [rbp+88h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v18, a1);
  if ( !v18[0] )
  {
    goto LABEL_2;
  }
  if ( *((_WORD *)v18[0] + 6) != 1 )
  {
    TraceLoggingWriteUnsupportedGdiUsage(21, 0LL, *((unsigned __int16 *)v18[0] + 6), 5LL, 0LL);
LABEL_2:
    EngSetLastError(6u);
LABEL_3:
    DCOBJ::~DCOBJ((DCOBJ *)v18);
    return 0xFFFFFFFFLL;
  }
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v20);
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v20, (__int64)v18, 1LL) )
  {
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v20);
    goto LABEL_3;
  }
  RGNOBJAPI::RGNOBJAPI((__int64)v19, a2, 0LL, 0LL);
  if ( !v19[0] )
  {
    goto LABEL_16;
  }
  v7 = v18[0];
  if ( a3 != 4 )
  {
    v10 = a3 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( (unsigned int)(v12 - 1) >= 2 )
          {
            v9 = 0;
            goto LABEL_33;
          }
          goto LABEL_22;
        }
        v14 = *((_QWORD *)v18[0] + 21);
        v7 = (DC *)*((_QWORD *)v18[0] + 20);
        if ( v14 )
        {
          v15 = v7 == 0LL;
          if ( v7 )
          {
            v16[0] = *((_QWORD *)v18[0] + 20);
            v17 = v14;
            v9 = (unsigned int)RGNOBJAPI::iCombine((__int64)v19, (__int64)v16, (__int64)&v17, 1LL) != 0 ? 1 : -1;
            goto LABEL_33;
          }
        }
        else
        {
          v15 = v7 == 0LL;
        }
        if ( !v15 )
        {
          v14 = *((_QWORD *)v18[0] + 20);
        }
      }
      else
      {
        v14 = *((_QWORD *)v18[0] + 21);
      }
    }
    else
    {
      v14 = *((_QWORD *)v18[0] + 20);
    }
    v9 = lambda_27add1e8d57a913bfbcc33c9b5f13734_::operator()((__int64)v7, (__int64)v19, v14);
    goto LABEL_33;
  }
  if ( (*((_DWORD *)v18[0] + 9) & 0x4000) == 0 )
  {
LABEL_22:
    DC::AcquireDcVisRgnShared(v18[0], (__int64)v16);
    v9 = lambda_27add1e8d57a913bfbcc33c9b5f13734_::operator()(v13, (__int64)v19, *((_QWORD *)v18[0] + 142));
    goto LABEL_12;
  }
  DC::AcquireDcVisRgnShared(v18[0], (__int64)v16);
  v9 = lambda_27add1e8d57a913bfbcc33c9b5f13734_::operator()(v8, (__int64)v19, *((_QWORD *)v18[0] + 142));
  if ( v9 == 1 )
  {
    wil::details::lambda_call<_lambda_d4ac050843a32da14874304f2689d2a8_>::~lambda_call<_lambda_d4ac050843a32da14874304f2689d2a8_>(v16);
    v21 = 0LL;
    if ( (unsigned int)UserGetRedirectedWindowOrigin(a1, (__int64)&v21)
      && (unsigned int)RGNOBJ::bOffset((__int64)v19, (__int64)&v21) )
    {
      v9 = 1;
      goto LABEL_33;
    }
LABEL_16:
    v9 = -1;
    goto LABEL_33;
  }
LABEL_12:
  wil::details::lambda_call<_lambda_d4ac050843a32da14874304f2689d2a8_>::~lambda_call<_lambda_d4ac050843a32da14874304f2689d2a8_>(v16);
LABEL_33:
  RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)v19);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v20);
  DCOBJ::~DCOBJ((DCOBJ *)v18);
  return v9;
}
