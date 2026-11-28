/*
 * XREFs of ?Write@FileWrapStream@Diagnostics@Microsoft@@UEAAJPEBXKPEAK@Z @ 0x180202190
 * Callers:
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180178150 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18006E648 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?subspan@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEBA?AV12@_K0@Z @ 0x1800719A0 (-subspan@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEBA-AV12@_K0@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800889C0 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18009840C (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800E5314 (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800E5D28 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ??4?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180155C98 (--4-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ @ 0x180177140 (--1-$unique_ptr@VInflateStream@@U-$default_delete@VInflateStream@@@std@@@std@@QEAA@XZ.c)
 *     ?StartsWithValidGZipHeader@InflateStream@@SA_NV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180178864 (-StartsWithValidGZipHeader@InflateStream@@SA_NV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     ??$?4U?$default_delete@VInflateStream@@@std@@$0A@@?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801FFE58 (--$-4U-$default_delete@VInflateStream@@@std@@$0A@@-$unique_ptr@VInflateStream@@U-$default_delete.c)
 *     ??$make_unique@VInflateStream@@$$V$0A@@std@@YA?AV?$unique_ptr@VInflateStream@@U?$default_delete@VInflateStream@@@std@@@0@XZ @ 0x180200114 (--$make_unique@VInflateStream@@$$V$0A@@std@@YA-AV-$unique_ptr@VInflateStream@@U-$default_delete@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FileWrapStream::Write(
        Microsoft::Diagnostics::FileWrapStream *this,
        __int64 a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int LastError; // ebx
  __int64 *v7; // r14
  const char *v9; // r9
  __int128 v10; // xmm6
  __int64 *v11; // rax
  __int64 *v12; // rax
  const char *v13; // r9
  __int64 v14; // rcx
  _QWORD *v15; // rax
  const char *v16; // r9
  DWORD v17; // eax
  LPCVOID lpBuffer[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v19; // [rsp+48h] [rbp-19h]
  __int128 v20; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v21[6]; // [rsp+68h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]
  DWORD NumberOfBytesWritten; // [rsp+D8h] [rbp+77h] BYREF
  __int64 v24; // [rsp+E0h] [rbp+7Fh] BYREF

  LastError = 0;
  NumberOfBytesWritten = 0;
  if ( a4 )
    *a4 = 0;
  if ( a3 )
  {
    v7 = (__int64 *)((char *)this + 32);
  }
  else
  {
    if ( *((_WORD *)this + 12) != 2 )
      return 1LL;
    v7 = (__int64 *)((char *)this + 32);
    if ( *(_BYTE *)(*((_QWORD *)this + 4) + 88LL) )
      return 1LL;
  }
  gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    lpBuffer,
    a2,
    a3);
  if ( *((_WORD *)this + 12) )
  {
    if ( *((_WORD *)this + 12) == 2 )
    {
      v12 = std::make_unique<InflateStream,,0>(&v24);
      std::unique_ptr<InflateStream>::operator=<std::default_delete<InflateStream>,0>(v7, v12);
      std::unique_ptr<InflateStream>::~unique_ptr<InflateStream>(&v24);
    }
    v10 = *(_OWORD *)lpBuffer;
  }
  else
  {
    v10 = *(_OWORD *)lpBuffer;
    v20 = *(_OWORD *)lpBuffer;
    if ( InflateStream::StartsWithValidGZipHeader(&v20) )
    {
      v10 = *(_OWORD *)gsl::span<enum gsl::byte const,-1>::subspan(
                         (unsigned __int64 *)lpBuffer,
                         &v20,
                         0xAuLL,
                         0xFFFFFFFFFFFFFFFFuLL);
      *(_OWORD *)lpBuffer = v10;
      *((_WORD *)this + 12) = 2;
      v11 = std::make_unique<InflateStream,,0>(&v24);
      std::unique_ptr<InflateStream>::operator=<std::default_delete<InflateStream>,0>(v7, v11);
      std::unique_ptr<InflateStream>::~unique_ptr<InflateStream>(&v24);
    }
    else
    {
      *((_WORD *)this + 12) = 1;
    }
  }
  if ( *((_WORD *)this + 12) == 1 )
  {
    if ( !WriteFile(*((HANDLE *)this + 2), lpBuffer[1], (DWORD)lpBuffer[0], &NumberOfBytesWritten, 0LL) )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0xD6,
               (__int64)"onecore\\Base\\telemetry\\utc\\include\\FileWrapStream.h",
               v13);
    goto LABEL_28;
  }
  if ( *((_WORD *)this + 12) != 2 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xEF,
      (int)"onecore\\Base\\telemetry\\utc\\include\\FileWrapStream.h",
      v9);
  *(_OWORD *)lpBuffer = 0LL;
  v19 = 0LL;
  v14 = *v7;
  if ( (_QWORD)v10 )
  {
    v20 = v10;
    v15 = InflateStream::InflateData(v14, v21, (__int64 *)&v20);
  }
  else
  {
    if ( *(_BYTE *)(v14 + 88) )
    {
LABEL_27:
      std::vector<unsigned char>::_Tidy((__int64)lpBuffer);
LABEL_28:
      v17 = NumberOfBytesWritten;
      if ( a4 )
        *a4 = NumberOfBytesWritten;
      LOBYTE(LastError) = v17 == 0;
      return LastError;
    }
    v15 = InflateStream::Finish(v14, v21);
  }
  std::vector<enum gsl::byte>::operator=(lpBuffer, v15);
  std::vector<unsigned char>::_Tidy((__int64)v21);
  if ( lpBuffer[0] == lpBuffer[1]
    || WriteFile(
         *((HANDLE *)this + 2),
         lpBuffer[0],
         LODWORD(lpBuffer[1]) - LODWORD(lpBuffer[0]),
         &NumberOfBytesWritten,
         0LL) )
  {
    goto LABEL_27;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0xEA,
                (__int64)"onecore\\Base\\telemetry\\utc\\include\\FileWrapStream.h",
                v16);
  std::vector<unsigned char>::_Tidy((__int64)lpBuffer);
  return LastError;
}
