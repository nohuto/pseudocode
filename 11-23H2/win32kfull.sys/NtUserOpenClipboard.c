/*
 * XREFs of NtUserOpenClipboard
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@@Z
 *     ?ForegroundInputOwnerMatch@@YAHPEBUtagTHREADINFO@@H@Z
 *     _OpenClipboard
 *     _tlgKeywordOn
 *     UserGetLastError
 *     UserSetLastError
 */

__int64 __fastcall NtUserOpenClipboard(__int64 a1, _DWORD *a2)
{
  ULONG64 v4; // rdx
  ULONG64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  const unsigned __int16 *v8; // rsi
  __int64 CurrentProcessWin32Process; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  int LastError; // eax
  __int64 v20; // r11
  __int64 v21; // r14
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  const char *v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // r9
  int v38; // ecx
  int v39; // eax
  bool v40; // sf
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v48[2]; // [rsp+48h] [rbp-50h] BYREF
  __int128 v49; // [rsp+58h] [rbp-40h] BYREF
  __int64 v50; // [rsp+68h] [rbp-30h]
  const unsigned __int16 *v51; // [rsp+A0h] [rbp+8h] BYREF
  const unsigned __int16 *v52; // [rsp+B0h] [rbp+18h] BYREF
  const char *v53; // [rsp+B8h] [rbp+20h] BYREF

  v49 = 0LL;
  v50 = 0LL;
  LODWORD(v51) = 0;
  EnterCrit(0LL, 0LL);
  if ( a1 && (a1 = ValidateHwnd(a1)) == 0 )
  {
    v14 = 0;
  }
  else
  {
    v8 = (const unsigned __int16 *)(*(_QWORD *)(gptiCurrent + 432LL) + 1008LL);
    v52 = v8;
    if ( gbLockScreenActive || *(PVOID *)(gptiCurrent + 464LL) == grpdeskLogon )
    {
      if ( (unsigned int)dword_1C035A060 > 5 && tlgKeywordOn((__int64)&dword_1C035A060, 0x400000000000LL) )
      {
        v52 = v8;
        LODWORD(v51) = -2147024891;
        v26 = "OnLockscreen";
        v53 = "OnLockscreen";
        v48[0] = 1LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          v45,
          byte_1C03213A6,
          v46,
          (__int64)v48,
          (void **)&v53,
          (__int64)&v51,
          &v52);
      }
      else
      {
        v26 = "OnLockscreen";
      }
      if ( (unsigned int)dword_1C035A1B8 <= 5 || !tlgKeywordOn((__int64)&dword_1C035A1B8, 1LL) )
      {
        goto LABEL_65;
      }
LABEL_64:
      v52 = v8;
      LODWORD(v51) = -2147024891;
      v53 = v26;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v27,
        byte_1C0321369,
        v28,
        v29,
        (void **)&v53,
        (__int64)&v51,
        &v52);
LABEL_65:
      v38 = 5;
LABEL_66:
      v14 = 0;
      UserSetLastError(v38);
      goto LABEL_20;
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(gptiCurrent);
    if ( CurrentProcessWin32Process )
    {
      v10 = -*(_QWORD *)CurrentProcessWin32Process;
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( *(_DWORD *)(CurrentProcessWin32Process + 900) )
    {
      v20 = gptiCurrent;
      v21 = *(_QWORD *)(*(_QWORD *)(gptiCurrent + 464LL) + 40LL);
      if ( !gpqForeground || (LOBYTE(v22) = ForegroundInputOwnerMatch(gptiCurrent, 1), !v22) )
      {
        v23 = *(_QWORD *)(v21 + 112);
        if ( !v23 || *(_QWORD *)(v23 + 16) != v20 )
        {
          if ( (unsigned int)dword_1C035A060 > 5 && tlgKeywordOn((__int64)&dword_1C035A060, 0x400000000000LL) )
          {
            v52 = v8;
            LODWORD(v51) = -2147024891;
            v26 = "NoForeground";
            v53 = "NoForeground";
            v47 = 1LL;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
              v24,
              byte_1C03213A6,
              v25,
              (__int64)&v47,
              (void **)&v53,
              (__int64)&v51,
              &v52);
          }
          else
          {
            v26 = "NoForeground";
          }
          if ( (unsigned int)dword_1C035A1B8 <= 5 || !tlgKeywordOn((__int64)&dword_1C035A1B8, 1LL) )
          {
            goto LABEL_65;
          }
          goto LABEL_64;
        }
      }
    }
    if ( a1 )
    {
      v11 = PsGetCurrentProcessWin32Process(v10);
      v12 = v11;
      if ( v11 )
      {
        v12 = -(__int64)(*(_QWORD *)v11 != 0LL) & v11;
      }
      v13 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 432LL);
      if ( *(_QWORD *)(v13 + 664) != *(_QWORD *)(v12 + 664) )
      {
        v30 = PsGetCurrentProcessWin32Process(v13);
        if ( v30 )
        {
          v30 &= -(__int64)(*(_QWORD *)v30 != 0LL);
        }
        if ( *(_QWORD *)(v30 + 664) )
        {
          v31 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 432LL);
          if ( *(_QWORD *)(v31 + 664) )
          {
            goto LABEL_41;
          }
          v32 = PsGetCurrentProcessWin32Process(v31);
          if ( v32 )
          {
            v32 &= -(__int64)(*(_QWORD *)v32 != 0LL);
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v32 + 664) + 64LL) & 4) != 0 )
          {
LABEL_41:
            UserSetLastError(87);
            if ( (unsigned int)dword_1C035A060 > 5 && tlgKeywordOn((__int64)&dword_1C035A060, 0x400000000000LL) )
            {
              v52 = v8;
              LODWORD(v51) = -2147024809;
              v53 = "InvalidParameter";
              v47 = 1LL;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
                v33,
                byte_1C03213A6,
                v34,
                (__int64)&v47,
                (void **)&v53,
                (__int64)&v51,
                &v52);
            }
            if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 1LL) )
            {
              v52 = v8;
              LODWORD(v51) = -2147024809;
              v53 = "InvalidParameter";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
                v35,
                byte_1C0321369,
                v36,
                v37,
                (void **)&v53,
                (__int64)&v51,
                &v52);
            }
            v38 = 0;
            goto LABEL_66;
          }
        }
      }
    }
    ThreadLock(a1, (__int64)&v49);
    v14 = OpenClipboard(a1, (int *)&v51);
    ThreadUnlock1(v16, v15, v17);
    v5 = MmUserProbeAddress;
    v4 = MmUserProbeAddress;
    if ( (unsigned __int64)a2 >= MmUserProbeAddress )
    {
      a2 = (_DWORD *)MmUserProbeAddress;
    }
    *a2 = (_DWORD)v51;
    if ( (unsigned int)dword_1C035A060 > 5 && tlgKeywordOn((__int64)&dword_1C035A060, 0x400000000000LL) )
    {
      v53 = (const char *)v8;
      if ( v14 )
      {
        LastError = 0;
      }
      else
      {
        LastError = UserGetLastError();
        if ( LastError > 0 )
        {
          LastError = (unsigned __int16)LastError | 0x80070000;
        }
      }
      LODWORD(v51) = LastError;
      v47 = (__int64)"FunctionExit";
      v48[0] = 1LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v5,
        byte_1C03213A6,
        v6,
        (__int64)v48,
        (void **)&v47,
        (__int64)&v51,
        (const unsigned __int16 **)&v53);
    }
    if ( !v14 )
    {
      v39 = UserGetLastError();
      v40 = v39 < 0;
      if ( v39 > 0 )
      {
        v40 = 1;
      }
      if ( v40 && (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 1LL) )
      {
        v51 = v8;
        v41 = UserGetLastError();
        if ( v41 > 0 )
        {
          v41 = (unsigned __int16)v41 | 0x80070000;
        }
        LODWORD(v52) = v41;
        v53 = "FunctionExit";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
          v42,
          byte_1C0321369,
          v43,
          v44,
          (void **)&v53,
          (__int64)&v52,
          &v51);
      }
    }
  }
LABEL_20:
  UserSessionSwitchLeaveCrit(v5, v4, v6, v7);
  return v14;
}
