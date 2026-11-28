/*
 * XREFs of ?ReadCompressedFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801C6260
 * Callers:
 *     ?LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VSettingsPayloadType@23@W4SettingsFileExistenceCheck@123@W4SettingsFileBackupOptions@123@@Z @ 0x1801BEC40 (-LoadSettingsFromFile@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEA.c)
 * Callees:
 *     ??1?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@QEAA@XZ @ 0x18001BD20 (--1-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@K@std@@QEAA@XZ.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180035388 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800A8E08 (--4-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?subspan@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEBA?AV12@_K0@Z @ 0x1800BF008 (-subspan@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEBA-AV12@_K0@Z.c)
 *     ?InflateData@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800D7648 (-InflateData@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@V-$.c)
 *     ??0InflateStream@@QEAA@XZ @ 0x1800D8F40 (--0InflateStream@@QEAA@XZ.c)
 *     inflateEnd @ 0x1800D8FF4 (inflateEnd.c)
 *     ?Finish@InflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x1800D906C (-Finish@InflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD_K@Z @ 0x1800D9108 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@QEBD_K@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180132CA4 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x180144FAC (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 *     ??0?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV?$allocator@W4byte@gsl@@@1@@Z @ 0x180163518 (--0-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@QEAA@_KAEBV-$allocator@W4byte@gsl@@.c)
 *     ?StartsWithValidGZipHeader@InflateStream@@SA_NV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180167A7C (-StartsWithValidGZipHeader@InflateStream@@SA_NV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadCompressedFile(HANDLE hFile, _QWORD *a2)
{
  size_t FileSize; // rbx
  __int64 v5; // r8
  _BYTE *v7; // rax
  __int64 v8; // rdx
  wil::details *v9; // rcx
  __int64 v10; // r8
  const char *v11; // r9
  unsigned int LastErrorFailHr; // ebx
  char *v13; // rcx
  _BYTE *v14; // rdx
  char *v15; // rbx
  __int128 v16; // xmm6
  _QWORD *v17; // rax
  bool v18; // bl
  const char *v19; // r9
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-E8h] BYREF
  LPVOID lpBuffer; // [rsp+38h] [rbp-E0h] BYREF
  void *v22; // [rsp+40h] [rbp-D8h]
  __int64 v23; // [rsp+48h] [rbp-D0h]
  _OWORD v24[2]; // [rsp+50h] [rbp-C8h] BYREF
  _QWORD v25[12]; // [rsp+70h] [rbp-A8h] BYREF
  _OWORD v26[2]; // [rsp+D0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  FileSize = GetFileSize(hFile, 0LL);
  InflateStream::InflateStream((InflateStream *)v25);
  if ( (_DWORD)FileSize == -1 )
  {
    inflateEnd(v25);
    return 2147942413LL;
  }
  else if ( (_DWORD)FileSize )
  {
    std::vector<enum gsl::byte>::vector<enum gsl::byte>(&lpBuffer, FileSize, v5);
    if ( ReadFile(hFile, lpBuffer, FileSize, &NumberOfBytesRead, 0LL) )
    {
      v13 = (char *)v22;
      v14 = lpBuffer;
      if ( NumberOfBytesRead >= (unsigned __int64)((_BYTE *)v22 - (_BYTE *)lpBuffer) )
      {
        if ( NumberOfBytesRead > (unsigned __int64)((_BYTE *)v22 - (_BYTE *)lpBuffer) )
        {
          if ( NumberOfBytesRead <= (unsigned __int64)(v23 - (_QWORD)lpBuffer) )
          {
            v15 = (char *)lpBuffer + NumberOfBytesRead;
            memset_0(v22, 0, NumberOfBytesRead - ((_BYTE *)v22 - (_BYTE *)lpBuffer));
            v13 = v15;
            v22 = v15;
          }
          else
          {
            std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>((__int64)&lpBuffer, NumberOfBytesRead);
            v13 = (char *)v22;
          }
          v14 = lpBuffer;
        }
      }
      else
      {
        v13 = (char *)lpBuffer + NumberOfBytesRead;
        v22 = v13;
      }
      gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
        v24,
        (__int64)v14,
        v13 - v14);
      v16 = v24[0];
      v26[0] = v24[0];
      if ( InflateStream::StartsWithValidGZipHeader(v26) )
        v16 = *(_OWORD *)gsl::span<enum gsl::byte const,-1>::subspan(
                           (unsigned __int64 *)v24,
                           v26,
                           0xAuLL,
                           0xFFFFFFFFFFFFFFFFuLL);
      if ( (_QWORD)v16 )
      {
        v26[0] = v16;
        InflateStream::InflateData((__int64)v25, v24, (__int64 *)v26);
        std::string::string(v26, *(const void **)&v24[0], *((_QWORD *)&v24[0] + 1) - *(_QWORD *)&v24[0]);
        std::string::operator=((__int64)a2, (__int64)v26);
        std::pair<std::string,unsigned long>::~pair<std::string,unsigned long>((char **)v26);
        std::vector<unsigned char>::_Tidy((__int64)v24);
      }
      v17 = InflateStream::Finish((__int64)v25, v26);
      v18 = *v17 != v17[1];
      std::vector<unsigned char>::_Tidy((__int64)v26);
      if ( v18 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x1E8,
          (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
          v19);
      std::vector<unsigned char>::_Tidy((__int64)&lpBuffer);
      inflateEnd(v25);
      return 0LL;
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v9, v8, v10, v11);
      std::vector<unsigned char>::_Tidy((__int64)&lpBuffer);
      inflateEnd(v25);
      return LastErrorFailHr;
    }
  }
  else
  {
    v7 = a2;
    if ( a2[3] >= 0x10uLL )
      v7 = (_BYTE *)*a2;
    a2[2] = 0LL;
    *v7 = 0;
    inflateEnd(v25);
    return 0LL;
  }
}
