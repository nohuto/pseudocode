/*
 * XREFs of ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802A0090
 * Callers:
 *     <none>
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x18006E61C (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800BA9E4 (-SHCoInitialize@@YAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x180166520 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x180223728 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     ?_GetComputedDragImageCF@@YAGXZ @ 0x18029EE34 (-_GetComputedDragImageCF@@YAGXZ.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x18029F178 (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z @ 0x18029FE88 (-s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z.c)
 *     ?CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1803586E8 (-CItemThumbnail_CreateSingleImageInstance@@YAJHHHHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDragDropHelper::s_ExtractThumbnailThreadProc(struct tagSIZE *hMem, __int64 a2, __int64 a3)
{
  HRESULT v4; // eax
  IStream *v5; // rcx
  HRESULT v6; // r15d
  HDC CompatibleDC; // rax
  HDC v8; // rbx
  struct tagSIZE *v9; // r14
  HGDIOBJ v10; // rsi
  HGDIOBJ v11; // r12
  int v12; // edx
  int v13; // r8d
  LONG cy; // eax
  int v15; // r9d
  int cx; // ecx
  __int16 ComputedDragImageCF; // ax
  unsigned int DWORD; // eax
  unsigned __int16 v19; // ax
  unsigned __int16 IsComputingImageCF; // ax
  __int64 v21; // rcx
  __int64 v22; // r8
  struct _GUID *v24; // [rsp+20h] [rbp-39h]
  unsigned int v25; // [rsp+30h] [rbp-29h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-21h] BYREF
  HGDIOBJ h; // [rsp+40h] [rbp-19h] BYREF
  void *v28; // [rsp+48h] [rbp-11h] BYREF
  void *v29; // [rsp+50h] [rbp-9h] BYREF
  int v30; // [rsp+58h] [rbp-1h] BYREF
  int v31; // [rsp+60h] [rbp+7h] BYREF
  int v32; // [rsp+64h] [rbp+Bh]
  int v33; // [rsp+68h] [rbp+Fh]
  LONG v34; // [rsp+6Ch] [rbp+13h]
  struct _GUID v35; // [rsp+70h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)hMem,
      &Shell32_DragDropHelper_ExtractThumbnail_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v35);
  v4 = SHCoInitialize();
  v5 = (IStream *)*hMem;
  ppv = 0LL;
  v6 = v4;
  CoGetInterfaceAndReleaseStream(v5, &GUID_0000010e_0000_0000_c000_000000000046, &ppv);
  *hMem = 0LL;
  if ( ppv )
  {
    CompatibleDC = CreateCompatibleDC(0LL);
    v8 = CompatibleDC;
    if ( CompatibleDC )
    {
      v9 = hMem + 1;
      if ( (int)Create32BitHBITMAP(CompatibleDC, hMem + 1, &v29, (HBITMAP *)&h) >= 0 )
      {
        v10 = h;
        v11 = SelectObject(v8, h);
        memset_0(v29, 0, 4LL * hMem[1].cy * v9->cx);
        if ( (int)STORAGE_SHCreateShellItemArrayFromDataObject(ppv, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, &h) >= 0 )
        {
          if ( (*(int (__fastcall **)(HGDIOBJ, int *))(*(_QWORD *)h + 56LL))(h, &v30) >= 0 )
          {
            cy = hMem[1].cy;
            v15 = 4;
            v31 = 0;
            v32 = 0;
            cx = v9->cx;
            if ( (unsigned int)v30 < 4 )
              v15 = v30;
            v34 = cy;
            v33 = cx;
            if ( (int)CItemThumbnail_CreateSingleImageInstance(cx, v12, v13, v15, v24, &v28) >= 0 )
            {
              CDragDropHelper::s_DetermineThumbnailFlags((struct IShellItemArray *)h, (enum ITSIF *)&v25);
              if ( (*(int (__fastcall **)(void *, HGDIOBJ, _QWORD))(*(_QWORD *)v28 + 32LL))(v28, h, v25) >= 0 )
              {
                if ( (*(int (__fastcall **)(void *, int *, struct _GUID *))(*(_QWORD *)v28 + 56LL))(v28, &v31, &v35) >= 0 )
                {
                  v32 = v34 + *(_DWORD *)&v35.Data2 - *(_DWORD *)&v35.Data4[4];
                  v31 += (signed int)(v33 + v35.Data1 - *(_DWORD *)v35.Data4 - v31) / 2;
                }
                if ( (*(int (__fastcall **)(void *, HDC, int *, _QWORD))(*(_QWORD *)v28 + 64LL))(v28, v8, &v31, 0LL) >= 0 )
                {
                  ComputedDragImageCF = _GetComputedDragImageCF();
                  DWORD = DataObj_GetDWORD((struct IDataObject *)ppv, ComputedDragImageCF, 0);
                  if ( DWORD )
                    DeleteObject((HGDIOBJ)DWORD);
                  v19 = _GetComputedDragImageCF();
                  DataObj_SetDWORDOpt((struct IDataObject *)ppv, v19, (int)v10);
                  v10 = 0LL;
                  IsComputingImageCF = _GetIsComputingImageCF();
                  DataObj_SetDWORDOpt((struct IDataObject *)ppv, IsComputingImageCF, 0);
                }
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)v28 + 16LL))(v28);
            }
          }
          (*(void (__fastcall **)(HGDIOBJ))(*(_QWORD *)h + 16LL))(h);
        }
        SelectObject(v8, v11);
        if ( v10 )
          DeleteObject(v10);
      }
      DeleteDC(v8);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( !v6 )
    CoUninitialize();
  LocalFree(hMem);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v21,
      &Shell32_DragDropHelper_ExtractThumbnail_Stop,
      v22,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v35);
  return 0LL;
}
