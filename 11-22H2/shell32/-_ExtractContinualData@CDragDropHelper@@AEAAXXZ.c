/*
 * XREFs of ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801A7D70
 * Callers:
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x1801A6F40 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1802EE134 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18002B628 (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x180168BBC (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ @ 0x1801A8006 (-_FreeSourceDragImage@CDragDropHelper@@AEAAXXZ.c)
 *     ?_GetDragWindowCF@@YAGXZ @ 0x1801A8106 (-_GetDragWindowCF@@YAGXZ.c)
 *     ?_GetIsComputingImageCF@@YAGXZ @ 0x1801A82AA (-_GetIsComputingImageCF@@YAGXZ.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801A8436 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_GetComputedDragImageCF@@YAGXZ @ 0x1802EE334 (-_GetComputedDragImageCF@@YAGXZ.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1802EE610 (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 */

void __fastcall CDragDropHelper::_ExtractContinualData(CDragDropHelper *this)
{
  int v1; // edi
  struct IDataObject *v3; // rcx
  int DWORD; // eax
  __int64 v5; // rdx
  bool v6; // zf
  int v7; // edi
  unsigned __int16 IsComputingImageCF; // ax
  int v9; // eax
  unsigned __int16 ComputedDragImageCF; // ax
  unsigned int v11; // eax
  unsigned __int16 DragWindowCF; // ax
  unsigned int v13; // eax
  __int64 v14; // rcx
  _OWORD *v15; // rax
  _OWORD *v16; // rdi
  _OWORD *v17; // rsi
  __int64 v18; // rax
  __int128 v19; // xmm1
  STGMEDIUM hMem; // [rsp+20h] [rbp-40h] BYREF
  __int16 v21; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h]
  int v23; // [rsp+48h] [rbp-18h]
  int v24; // [rsp+4Ch] [rbp-14h]
  int v25; // [rsp+50h] [rbp-10h]

  v1 = *((_DWORD *)this + 48);
  v3 = (struct IDataObject *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    DWORD = DataObj_GetDWORD(v3, (unsigned __int16)g_cfDisableDragText, 0);
    v5 = *((_QWORD *)this + 20);
    LODWORD(v3) = DWORD;
  }
  else
  {
    v5 = 0LL;
  }
  *((_DWORD *)this + 48) = (_DWORD)v3;
  v6 = v1 == (_DWORD)v3;
  v7 = *((_DWORD *)this + 49);
  *((_DWORD *)this + 314) |= !v6;
  if ( v5 )
  {
    IsComputingImageCF = _GetIsComputingImageCF();
    v9 = DataObj_GetDWORD(*((struct IDataObject **)this + 20), IsComputingImageCF, 0);
  }
  else
  {
    v9 = 0;
  }
  *((_DWORD *)this + 49) = v9;
  if ( v7 && !v9 && *((_QWORD *)this + 20) )
  {
    CDragDropHelper::_FreeSourceDragImage(this);
    ComputedDragImageCF = _GetComputedDragImageCF();
    v11 = DataObj_GetDWORD(*((struct IDataObject **)this + 20), ComputedDragImageCF, 0);
    *((_QWORD *)this + 11) = v11;
    if ( v11 )
    {
      CDragDropHelper::_SaveToDataObject(this, *((struct IDataObject **)this + 20));
      CDragDropHelper::_FreeSourceDragImage(this);
      CDragDropHelper::_LoadFromDataObject(this, *((struct IDataObject **)this + 20));
    }
    *((_DWORD *)this + 314) = 1;
    DragWindowCF = _GetDragWindowCF();
    v13 = DataObj_GetDWORD(*((struct IDataObject **)this + 20), DragWindowCF, 0);
    if ( v13 )
      SendMessageW((HWND)v13, 0x403u, 0LL, 0LL);
  }
  v22 = 0LL;
  v24 = -1;
  v14 = *((_QWORD *)this + 20);
  v21 = g_cfDropDescription;
  v23 = 1;
  v25 = 1;
  memset(&hMem, 0, sizeof(hMem));
  if ( v14 && (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v14 + 24LL))(v14, &v21, &hMem) >= 0 )
  {
    v15 = GlobalLock(hMem.hBitmap);
    v16 = v15;
    if ( v15 )
    {
      v17 = (_OWORD *)((char *)this + 208);
      if ( !*((_DWORD *)this + 313) || memcmp_0(v15, (char *)this + 208, 0x414uLL) )
      {
        v18 = 8LL;
        *((_DWORD *)this + 314) = 1;
        do
        {
          *v17 = *v16;
          v17[1] = v16[1];
          v17[2] = v16[2];
          v17[3] = v16[3];
          v17[4] = v16[4];
          v17[5] = v16[5];
          v17[6] = v16[6];
          v17 += 8;
          v19 = v16[7];
          v16 += 8;
          *(v17 - 1) = v19;
          --v18;
        }
        while ( v18 );
        *v17 = *v16;
        *((_DWORD *)v17 + 4) = *((_DWORD *)v16 + 4);
        *((_DWORD *)this + 313) = 1;
      }
      GlobalUnlock(hMem.hBitmap);
    }
    ReleaseStgMedium(&hMem);
  }
}
