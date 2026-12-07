/*
 * XREFs of ?Initialize@CWindowSnapshot@@IEAAJPEAVCTopLevelWindow@@@Z
 * Callers:
 *     ?Create@CWindowSnapshot@@SAJPEAVCTopLevelWindow@@PEAPEAV1@@Z
 * Callees:
 *     ??0CWindowData@@QEAA@XZ
 *     ?CloneForNewWindowData@CTopLevelWindow@@QEAAJPEAVCWindowData@@W4CloneOptions@@PEAPEAV1@@Z
 *     ?IsSimpleClientArea@CWindowData@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyMouseLeave@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowStyleUpdated@CWindowData@@QEAAJXZ
 *     ?RenderRecursive@CVisual@@UEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWindowSnapshot::Initialize(CWindowSnapshot *this, struct CTopLevelWindow *a2, __int64 a3, int *a4)
{
  __int64 v4; // rdi
  char v7; // bp
  int v8; // eax
  unsigned int v9; // ebx
  CWindowData *v10; // rax
  CWindowData *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  CVisual **v14; // r14
  unsigned int v16; // [rsp+20h] [rbp-28h]

  v4 = *((_QWORD *)a2 + 94);
  v7 = *(_BYTE *)(v4 + 672);
  if ( (v7 & 4) == 0 )
  {
    *(_BYTE *)(v4 + 672) = v7 & 0xFD;
    CWindowData::OnWindowStyleUpdated((CWindowData *)v4, (__int64)a2, a3, a4);
  }
  CTopLevelWindow::NotifyMouseLeave(*(CTopLevelWindow **)(v4 + 440));
  v8 = CVisual::RenderRecursive(a2);
  v9 = v8;
  if ( v8 < 0 )
  {
    v16 = 94;
    goto LABEL_20;
  }
  v10 = (CWindowData *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                         WPF::g_pProcessHeap,
                         864LL);
  if ( v10 )
  {
    v11 = CWindowData::CWindowData(v10);
  }
  else
  {
    v11 = 0LL;
  }
  *((_QWORD *)this + 4) = v11;
  if ( !v11 )
  {
    v9 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024882, 0x63u);
    goto LABEL_14;
  }
  *((_QWORD *)v11 + 5) = *(_QWORD *)(v4 + 40);
  *(_QWORD *)(*((_QWORD *)this + 4) + 32LL) = *(_QWORD *)(v4 + 32);
  *(_OWORD *)(*((_QWORD *)this + 4) + 48LL) = *(_OWORD *)(v4 + 48);
  *(_OWORD *)(*((_QWORD *)this + 4) + 64LL) = *(_OWORD *)(v4 + 64);
  *(_OWORD *)(*((_QWORD *)this + 4) + 96LL) = *(_OWORD *)(v4 + 96);
  *(_OWORD *)(*((_QWORD *)this + 4) + 216LL) = *(_OWORD *)(v4 + 216);
  *(_OWORD *)(*((_QWORD *)this + 4) + 264LL) = *(_OWORD *)(v4 + 264);
  *(_OWORD *)(*((_QWORD *)this + 4) + 280LL) = *(_OWORD *)(v4 + 280);
  *(_QWORD *)(*((_QWORD *)this + 4) + 136LL) = *(_QWORD *)(v4 + 136);
  *(_DWORD *)(*((_QWORD *)this + 4) + 680LL) = *(_DWORD *)(v4 + 680);
  *(_BYTE *)(*((_QWORD *)this + 4) + 676LL) ^= (*(_BYTE *)(v4 + 676) ^ *(_BYTE *)(*((_QWORD *)this + 4) + 676LL)) & 8;
  *(_BYTE *)(*((_QWORD *)this + 4) + 408LL) = *(_BYTE *)(v4 + 408);
  *(_DWORD *)(*((_QWORD *)this + 4) + 132LL) = *(_DWORD *)(v4 + 132);
  *(_OWORD *)(*((_QWORD *)this + 4) + 684LL) = *(_OWORD *)(v4 + 684);
  *(_OWORD *)(*((_QWORD *)this + 4) + 700LL) = *(_OWORD *)(v4 + 700);
  *(_OWORD *)(*((_QWORD *)this + 4) + 716LL) = *(_OWORD *)(v4 + 716);
  *(_OWORD *)(*((_QWORD *)this + 4) + 732LL) = *(_OWORD *)(v4 + 732);
  *(_DWORD *)(*((_QWORD *)this + 4) + 116LL) = *(_DWORD *)(v4 + 116);
  *(_DWORD *)(*((_QWORD *)this + 4) + 120LL) = *(_DWORD *)(v4 + 120);
  *(_DWORD *)(*((_QWORD *)this + 4) + 128LL) = *(_DWORD *)(v4 + 128);
  *(_DWORD *)(*((_QWORD *)this + 4) + 124LL) = *(_DWORD *)(v4 + 124);
  *(_DWORD *)(*((_QWORD *)this + 4) + 112LL) = *(_DWORD *)(v4 + 112);
  *(_OWORD *)(*((_QWORD *)this + 4) + 300LL) = *(_OWORD *)(v4 + 300);
  *(_QWORD *)(*((_QWORD *)this + 4) + 320LL) = *(_QWORD *)(v4 + 320);
  *(_DWORD *)(*((_QWORD *)this + 4) + 328LL) = *(_DWORD *)(v4 + 328);
  v12 = *((_QWORD *)this + 4);
  *(_OWORD *)(v12 + 336) = *(_OWORD *)(v4 + 336);
  *(_OWORD *)(v12 + 352) = *(_OWORD *)(v4 + 352);
  *(_OWORD *)(v12 + 368) = *(_OWORD *)(v4 + 368);
  *(_OWORD *)(v12 + 384) = *(_OWORD *)(v4 + 384);
  *(_QWORD *)(v12 + 400) = *(_QWORD *)(v4 + 400);
  *(_BYTE *)(*((_QWORD *)this + 4) + 677LL) ^= (*(_BYTE *)(*((_QWORD *)this + 4) + 677LL) ^ *(_BYTE *)(v4 + 677)) & 1;
  *(_BYTE *)(*((_QWORD *)this + 4) + 673LL) ^= (*(_BYTE *)(*((_QWORD *)this + 4) + 673LL) ^ *(_BYTE *)(v4 + 673)) & 0x20;
  *(_OWORD *)(*((_QWORD *)this + 4) + 80LL) = *(_OWORD *)(v4 + 80);
  *(_DWORD *)(*((_QWORD *)this + 4) + 184LL) = *(_DWORD *)(v4 + 184);
  *(_DWORD *)(*((_QWORD *)this + 4) + 188LL) = *(_DWORD *)(v4 + 188);
  *(_DWORD *)(*((_QWORD *)this + 4) + 192LL) = *(_DWORD *)(v4 + 192);
  *(_DWORD *)(*((_QWORD *)this + 4) + 196LL) = *(_DWORD *)(v4 + 196);
  *(_QWORD *)(*((_QWORD *)this + 4) + 856LL) = *(_QWORD *)(v4 + 856);
  *(_BYTE *)(*((_QWORD *)this + 4) + 673LL) = (CWindowData::IsSimpleClientArea((CWindowData *)v4) == 0 ? 0x10 : 0) | *(_BYTE *)(*((_QWORD *)this + 4) + 673LL) & 0xEF;
  *(_QWORD *)(*((_QWORD *)this + 4) + 424LL) = *(_QWORD *)(v4 + 424);
  v13 = *(_QWORD *)(v4 + 424);
  if ( v13 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
  }
  if ( (*(_BYTE *)(v4 + 676) & 8) == 0 )
  {
    v14 = (CVisual **)((char *)this + 24);
    v8 = CTopLevelWindow::CloneForNewWindowData(
           (__int64)a2,
           *((struct CWindowData **)this + 4),
           4u,
           (CTopLevelWindow **)this + 3);
    v9 = v8;
    if ( v8 < 0 )
    {
      v16 = 145;
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)this + 4) + 440LL) = *v14;
      if ( *v14 )
      {
        _InterlockedIncrement((volatile signed __int32 *)*v14 + 2);
      }
      v8 = CVisual::RenderRecursive(*v14);
      v9 = v8;
      if ( v8 >= 0 )
      {
        goto LABEL_14;
      }
      v16 = 150;
    }
LABEL_20:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, v16);
  }
LABEL_14:
  *(_BYTE *)(v4 + 672) &= ~2u;
  *(_BYTE *)(v4 + 672) |= v7 & 2;
  return v9;
}
