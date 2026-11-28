/*
 * XREFs of ?Resume@CDecodeStream@@QEAAJH@Z @ 0x1800262F8
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x180025CC0 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?FilterAccess@CDecodeStream@@AEAAJXZ @ 0x1800262BC (-FilterAccess@CDecodeStream@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800B46A4 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDecodeStream::Resume(CDecodeStream *this, int a2)
{
  LPSTREAM *ppstm; // rdi
  const WCHAR *v6; // rsi
  HRESULT StreamOnHGlobal; // ebx
  HANDLE FileW; // rbp
  DWORD LowPart; // r14d
  HGLOBAL v10; // rax
  void *v11; // rsi
  void *v12; // rax
  LARGE_INTEGER FileSize; // [rsp+40h] [rbp-38h] BYREF
  DWORD NumberOfBytesRead; // [rsp+48h] [rbp-30h] BYREF

  ppstm = (LPSTREAM *)((char *)this + 8);
  if ( *((_QWORD *)this + 1) )
    return 0LL;
  if ( a2 )
    *((_DWORD *)this + 140) = 0;
  v6 = (const WCHAR *)((char *)this + 40);
  if ( *((_WORD *)this + 20) )
  {
    if ( PathIsURLW((LPCWSTR)this + 20) )
    {
      return (unsigned int)-2147467263;
    }
    else
    {
      if ( a2 )
      {
        StreamOnHGlobal = 0;
        FileW = CreateFileW(v6, 0x80000000, 1u, 0LL, 3u, 0, 0LL);
        if ( FileW != (HANDLE)-1LL )
        {
          FileSize.QuadPart = 0LL;
          if ( GetFileSizeEx(FileW, &FileSize) )
          {
            if ( !FileSize.HighPart )
            {
              LowPart = FileSize.LowPart;
              v10 = GlobalAlloc(0x42u, FileSize.LowPart);
              v11 = v10;
              if ( v10 )
              {
                v12 = GlobalLock(v10);
                if ( v12 )
                {
                  if ( ReadFile(FileW, v12, LowPart, &NumberOfBytesRead, 0LL) )
                  {
                    GlobalUnlock(v11);
                    StreamOnHGlobal = CreateStreamOnHGlobal(v11, 1, ppstm);
                  }
                  else
                  {
                    GlobalUnlock(v11);
                  }
                }
                if ( !*ppstm )
                  GlobalFree(v11);
              }
            }
          }
          CloseHandle(FileW);
          if ( StreamOnHGlobal < 0 )
            return (unsigned int)StreamOnHGlobal;
        }
        goto LABEL_10;
      }
      StreamOnHGlobal = SHCreateStreamOnFileEx(v6, 0x40u, 0, 0, 0LL, ppstm);
      if ( StreamOnHGlobal >= 0 )
      {
        StreamOnHGlobal = ((__int64 (__fastcall *)(LPSTREAM, _QWORD, _QWORD, _QWORD))(*ppstm)->lpVtbl->Seek)(
                            *ppstm,
                            *((_QWORD *)this + 4),
                            0LL,
                            0LL);
        if ( StreamOnHGlobal >= 0 )
        {
LABEL_10:
          if ( !*ppstm )
            return (unsigned int)ResultFromKnownLastError();
          return (unsigned int)StreamOnHGlobal;
        }
        SafeRelease<IStream>(ppstm);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)StreamOnHGlobal;
}
