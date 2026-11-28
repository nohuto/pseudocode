/*
 * XREFs of ?SHCopyStreamWithProgress2@@YAJPEAUIStream@@0PEAUIUnknown@@T_ULARGE_INTEGER@@2PEAW4FILE_ERROR_CAUSE_ITEM@@@Z @ 0x18059C940
 * Callers:
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z @ 0x180414E1C (-_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgres.c)
 *     DataObj_SaveToFile @ 0x18055A1EC (DataObj_SaveToFile.c)
 *     ?CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z @ 0x18055B1FC (-CopyRemainderOfStreamToFile@@YAJPEAUIStream@@PEBG_K@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18006C788 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CopyStreamUpdateProgress@@YAJPEAUIProgressDialog@@PEAUITransferAdviseSink@@PEAUIFileOperationProgressSink@@_K33@Z @ 0x1801D5F16 (-_CopyStreamUpdateProgress@@YAJPEAUIProgressDialog@@PEAUITransferAdviseSink@@PEAUIFileOperationP.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SHCopyStreamWithProgress2(
        struct IStream *a1,
        struct IStream *a2,
        struct IUnknown *a3,
        union _ULARGE_INTEGER a4,
        union _ULARGE_INTEGER a5)
{
  int updated; // r14d
  __int64 v9; // rcx
  unsigned __int64 v10; // rbx
  unsigned int v11; // eax
  char *v12; // r15
  int v14; // [rsp+40h] [rbp-39h]
  unsigned int v15; // [rsp+44h] [rbp-35h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-31h] BYREF
  _DWORD pvData[3]; // [rsp+4Ch] [rbp-2Dh] BYREF
  void *v18; // [rsp+58h] [rbp-21h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-19h] BYREF
  struct IFileOperationProgressSink *v20; // [rsp+68h] [rbp-11h] BYREF
  struct IProgressDialog *v21; // [rsp+70h] [rbp-9h] BYREF
  struct ITransferAdviseSink *v22; // [rsp+78h] [rbp-1h] BYREF

  *(union _ULARGE_INTEGER *)&pvData[1] = a4;
  if ( a4.QuadPart
    || (updated = IStream_Size(a1, (ULARGE_INTEGER *)&pvData[1]), updated >= 0)
    && (a4 = *(union _ULARGE_INTEGER *)&pvData[1], *(_QWORD *)&pvData[1]) )
  {
    v14 = ((__int64 (__fastcall *)(_QWORD, _QWORD))a2->lpVtbl->SetSize)(a2, (union _ULARGE_INTEGER)a4.QuadPart);
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           L"CopyBufferSize",
           0x18u,
           0LL,
           pvData,
           &pcbData)
      || (v9 = pvData[0], (unsigned int)(pvData[0] - 0x2000) > 0xFE000) )
    {
      v9 = 0x40000LL;
      pvData[0] = 0x40000;
    }
    if ( !pvData[2] )
    {
      if ( pvData[1] < (unsigned int)v9 )
        v9 = pvData[1];
      pvData[0] = v9;
    }
    v18 = 0LL;
    updated = CTLocalAllocPolicy::Alloc((void *)v9, 64, (unsigned int)v9, &v18);
    if ( updated >= 0 )
    {
      v22 = 0LL;
      v21 = 0LL;
      v20 = 0LL;
      if ( a3
        && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct ITransferAdviseSink **))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_d594d0d8_8da7_457b_b3b4_ce5dbaac0b88,
             &v22) < 0
        && ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IProgressDialog **))a3->lpVtbl->QueryInterface)(
             a3,
             &GUID_ebbc7c04_315e_11d2_b62f_006097df5bd4,
             &v21) < 0 )
      {
        ((void (__fastcall *)(struct IUnknown *, GUID *, struct IFileOperationProgressSink **))a3->lpVtbl->QueryInterface)(
          a3,
          &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2,
          &v20);
      }
      v10 = 0LL;
      while ( 1 )
      {
        updated = ((__int64 (__fastcall *)(struct IStream *, void *, _QWORD, unsigned int *))a1->lpVtbl->Read)(
                    a1,
                    v18,
                    pvData[0],
                    &v16);
        if ( updated < 0 )
          break;
        v11 = v16;
        if ( !v16 )
        {
          updated = ((__int64 (__fastcall *)(struct IStream *, unsigned __int64))a2->lpVtbl->SetSize)(a2, v10);
          if ( updated < 0 && v14 < 0 )
            updated = 0;
          break;
        }
        if ( v10 + v16 > *(_QWORD *)&pvData[1] )
        {
          v11 = pvData[1] - v10;
          v16 = pvData[1] - v10;
        }
        v12 = (char *)v18;
        while ( v11 )
        {
          updated = ((__int64 (__fastcall *)(struct IStream *, char *, _QWORD, unsigned int *))a2->lpVtbl->Write)(
                      a2,
                      v12,
                      v11,
                      &v15);
          if ( updated < 0 )
            goto LABEL_30;
          v12 += v15;
          v16 -= v15;
          v10 += v15;
          updated = _CopyStreamUpdateProgress(v21, v22, v20, v10, *(unsigned __int64 *)&pvData[1], a5.QuadPart);
          if ( updated < 0 )
            goto LABEL_30;
          v11 = v16;
        }
      }
LABEL_30:
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v20);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v21);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
    }
    CTContainer_PolicyLocalMem::DestroyMem(v18);
  }
  return (unsigned int)updated;
}
