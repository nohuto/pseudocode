/*
 * XREFs of xxxWindowFromPoint
 * Callers:
 *     NtUserWindowFromPhysicalPoint
 *     NtUserWindowFromPoint
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U2@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@33334AEBU?$_tlgWrapSz@D@@@Z
 *     ?Enabled@InputTraceLogging@@CA_NW4InputTraceKeywords@@E@Z
 *     ?GetWindowDetails@InputTraceLogging@@SA?AUWindowDetails@1@PEBUtagWND@@PEBUtagBWND@@@Z
 *     ?xxxDCEWindowHitTest@@YAPEAUHWND__@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHK@Z
 *     ?xxxWindowHitTest2@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAHK@Z
 *     _tlgKeywordOn
 *     GetThreadDesktopWindow
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxWindowFromPoint(struct tagPOINT a1)
{
  __int64 result; // rax
  struct tagWND **v3; // rdi
  __int64 v4; // rcx
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 WindowDetails; // rax
  __int128 v14; // xmm1
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // [rsp+70h] [rbp-49h] BYREF
  LONG v18; // [rsp+74h] [rbp-45h] BYREF
  __int64 v19; // [rsp+78h] [rbp-41h] BYREF
  __int128 v20; // [rsp+80h] [rbp-39h] BYREF
  __int128 v21; // [rsp+90h] [rbp-29h]
  __int64 v22; // [rsp+A0h] [rbp-19h]
  __int128 v23; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v24; // [rsp+B8h] [rbp-1h] BYREF
  __int128 v25; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v26; // [rsp+D0h] [rbp+17h]
  _BYTE v27[56]; // [rsp+D8h] [rbp+1Fh] BYREF
  LONG y; // [rsp+124h] [rbp+6Bh]
  __int64 v29; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v30; // [rsp+130h] [rbp+77h] BYREF
  __int64 v31; // [rsp+138h] [rbp+7Fh] BYREF

  y = a1.y;
  v25 = 0LL;
  v26 = 0LL;
  result = GetThreadDesktopWindow(0LL);
  v3 = (struct tagWND **)result;
  if ( result )
  {
    ThreadLock(result, (__int64)&v25);
    if ( (unsigned int)IsWindowDesktopComposed((__int64)v3) )
    {
      v4 = (__int64)v3[14];
      v20 = 0LL;
      *(_QWORD *)&v21 = 0LL;
      ThreadLock(v4, (__int64)&v20);
      v5 = (unsigned int)xxxDCEWindowHitTest(v3[14], 0, 0LL, 0LL, a1, 0LL, 5u);
      ThreadUnlock1(v7, v6, v8);
    }
    else
    {
      v5 = (unsigned int)xxxWindowHitTest2((struct tagWND *)v3, a1, 0LL, 1u);
    }
    ThreadUnlock1(v10, v9, v11);
    v12 = HMValidateHandleNoSecure(v5, 1);
    if ( InputTraceLogging::Enabled(0) )
    {
      WindowDetails = InputTraceLogging::GetWindowDetails((__int64)v27, v12);
      v14 = *(_OWORD *)(WindowDetails + 16);
      v20 = *(_OWORD *)WindowDetails;
      v22 = *(_QWORD *)(WindowDetails + 32);
      v21 = v14;
      if ( (unsigned int)dword_1C035F0A0 > 4 )
      {
        if ( tlgKeywordOn((__int64)&dword_1C035F0A0, 2LL) )
        {
          v23 = v20;
          LODWORD(v29) = HIDWORD(v22);
          LODWORD(v30) = v22;
          LODWORD(v31) = HIDWORD(v21);
          v17 = DWORD2(v21);
          v24 = v21;
          v18 = y;
          LODWORD(v19) = a1.x;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>>(
            (__int64)&dword_1C035F0A0,
            (unsigned __int8 *)dword_1C03215C1,
            v15,
            v16,
            (__int64)&v19,
            (__int64)&v18,
            (WCHAR **)&v24,
            (__int64)&v17,
            (__int64)&v31,
            (__int64)&v30,
            (__int64)&v29,
            (WCHAR **)&v23 + 1,
            (void **)&v23);
        }
      }
    }
    return v12;
  }
  return result;
}
