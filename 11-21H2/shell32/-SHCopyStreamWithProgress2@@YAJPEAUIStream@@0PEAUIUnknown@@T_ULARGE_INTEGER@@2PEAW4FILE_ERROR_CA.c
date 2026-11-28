/*
 * XREFs of ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x180504508
 * Callers:
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z @ 0x180394124 (-_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgres.c)
 *     DataObj_SaveToFile @ 0x1804B3314 (DataObj_SaveToFile.c)
 *     ?CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z @ 0x1804B3D94 (-CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18003384C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CopyStreamUpdateProgress@@YAJPEAUIProgressDialog@@PEAUITransferAdviseSink@@PEAUIFileOperationProgressSink@@_K33@Z @ 0x180504844 (-_CopyStreamUpdateProgress@@YAJPEAUIProgressDialog@@PEAUITransferAdviseSink@@PEAUIFileOperationP.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SHCopyStreamWithProgress2(
        struct IStream *a1,
        struct IStream *a2,
        struct IUnknown *a3,
        ULARGE_INTEGER a4,
        union _ULARGE_INTEGER a5)
{
  struct IStream *v7; // r12
  int updated; // r14d
  __int64 LowPart; // rcx
  char v10; // r15
  unsigned __int64 v11; // rbx
  unsigned int v12; // eax
  char *v13; // r12
  int v15; // [rsp+40h] [rbp-49h]
  unsigned int v17; // [rsp+50h] [rbp-39h] BYREF
  unsigned int v18; // [rsp+54h] [rbp-35h] BYREF
  unsigned __int64 pvData; // [rsp+58h] [rbp-31h] BYREF
  ULARGE_INTEGER pui; // [rsp+60h] [rbp-29h] BYREF
  void *v21; // [rsp+68h] [rbp-21h] BYREF
  DWORD pcbData; // [rsp+70h] [rbp-19h] BYREF
  struct IFileOperationProgressSink *v23; // [rsp+78h] [rbp-11h] BYREF
  struct IProgressDialog *v24; // [rsp+80h] [rbp-9h] BYREF
  struct ITransferAdviseSink *v25; // [rsp+88h] [rbp-1h] BYREF

  v7 = a1;
  pui = a4;
  if ( a4.QuadPart || (updated = IStream_Size(a1, &pui), updated >= 0) && (a4 = pui, pui.QuadPart) )
  {
    v15 = ((__int64 (__fastcall *)(_QWORD, _QWORD))a2->lpVtbl->SetSize)(a2, (ULARGE_INTEGER)a4.QuadPart);
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"CopyBufferSize",
           0x18u,
           0LL,
           &pvData,
           &pcbData)
      || (LowPart = (unsigned int)pvData, (unsigned int)(pvData - 0x2000) > 0xFE000) )
    {
      LowPart = 0x40000LL;
      LODWORD(pvData) = 0x40000;
    }
    if ( !pui.HighPart )
    {
      if ( pui.LowPart < (unsigned int)LowPart )
        LowPart = pui.LowPart;
      LODWORD(pvData) = LowPart;
    }
    v21 = 0LL;
    updated = CTLocalAllocPolicy::Alloc((void *)LowPart, 64, (unsigned int)LowPart, &v21);
    if ( updated >= 0 )
    {
      v25 = 0LL;
      v24 = 0LL;
      v23 = 0LL;
      if ( a3
        && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct ITransferAdviseSink **))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_d594d0d8_8da7_457b_b3b4_ce5dbaac0b88,
             &v25) < 0
        && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IProgressDialog **))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_ebbc7c04_315e_11d2_b62f_006097df5bd4,
             &v24) < 0 )
      {
        ((void (__fastcall *)(struct IUnknown *, GUID *, struct IFileOperationProgressSink **))a3->lpVtbl->QueryInterface)(
          a3,
          &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2,
          &v23);
      }
      v10 = 0;
      v11 = 0LL;
      while ( !v10 )
      {
        updated = ((__int64 (__fastcall *)(struct IStream *, void *, _QWORD, unsigned int *))v7->lpVtbl->Read)(
                    v7,
                    v21,
                    (unsigned int)pvData,
                    &v18);
        if ( updated >= 0 )
        {
          v12 = v18;
          if ( v18 )
          {
            if ( v11 + v18 > pui.QuadPart )
            {
              v12 = pui.LowPart - v11;
              v18 = pui.LowPart - v11;
            }
            v13 = (char *)v21;
            while ( v12 )
            {
              updated = ((__int64 (__fastcall *)(struct IStream *, char *, _QWORD, unsigned int *))a2->lpVtbl->Write)(
                          a2,
                          v13,
                          v12,
                          &v17);
              if ( updated < 0 )
                goto LABEL_34;
              v13 += v17;
              v18 -= v17;
              v11 += v17;
              updated = _CopyStreamUpdateProgress(v24, v25, v23, v11, pui.QuadPart, a5.QuadPart);
              if ( updated < 0 )
                break;
              v12 = v18;
            }
            v7 = a1;
          }
          else
          {
            v10 = 1;
          }
          if ( updated >= 0 )
            continue;
        }
        goto LABEL_34;
      }
      updated = ((__int64 (__fastcall *)(struct IStream *, unsigned __int64))a2->lpVtbl->SetSize)(a2, v11);
      if ( updated < 0 && v15 < 0 )
        updated = 0;
LABEL_34:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v23);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v24);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v25);
    }
    CTContainer_PolicyLocalMem::DestroyMem(v21);
  }
  return (unsigned int)updated;
}
