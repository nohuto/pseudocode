/*
 * XREFs of ?PresentMPO@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAI@Z
 * Callers:
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@I_N@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?DbgSaveOverlayStateInfoBefore@COverlayContext@@AEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdateHDRMetaData@COverlayContext@@AEAAPEBXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0d_EventWriteTransfer
 *     McTemplateU0xqqqddddddddddddqqq_EventWriteTransfer
 *     McTemplateU0xxxqqqqnnnqqq_EventWriteTransfer
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall COverlayContext::PresentMPO(
        COverlayContext *this,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4,
        _DWORD *a5)
{
  __int64 v7; // rbx
  unsigned __int64 v8; // r13
  unsigned int v9; // r15d
  unsigned int *v10; // r12
  SIZE_T v11; // rbx
  HANDLE ProcessHeap; // rax
  _DWORD *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rax
  _BOOL8 v18; // rcx
  const void *updated; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  signed __int32 v22; // r14d
  char *v23; // r12
  unsigned int j; // r15d
  __int64 v25; // rdx
  __int64 v26; // rax
  HANDLE v27; // rax
  int v29; // r13d
  LPVOID v30; // r11
  __int64 v31; // rax
  int v32; // r14d
  __int64 v33; // rbx
  __int64 v34; // rax
  int *v35; // r12
  signed __int32 v36; // eax
  __int64 v37; // rax
  unsigned int v38; // r10d
  char v39; // r9
  unsigned int v40; // ecx
  _DWORD *v41; // rax
  unsigned int v42; // ecx
  _DWORD *v43; // rax
  unsigned int v44; // r12d
  _DWORD *v45; // r14
  __int64 v46; // r10
  __int64 v47; // r11
  unsigned int v48; // eax
  int v49; // ebx
  __int64 i; // rbx
  _QWORD *v51; // rcx
  int v52; // eax
  __int64 v53; // rbx
  __int64 v54; // r9
  char *v55; // r8
  __int128 v56; // xmm1
  __int64 v57; // rcx
  _QWORD *v58; // rbx
  __int64 v59; // rdi
  void *v60; // [rsp+28h] [rbp-120h]
  __int64 v61; // [rsp+30h] [rbp-118h]
  __int64 v62; // [rsp+38h] [rbp-110h]
  __int64 v63; // [rsp+40h] [rbp-108h]
  char v64; // [rsp+B0h] [rbp-98h]
  unsigned int v65; // [rsp+B4h] [rbp-94h]
  unsigned int v66; // [rsp+B4h] [rbp-94h]
  unsigned int v67; // [rsp+B8h] [rbp-90h]
  int v68; // [rsp+BCh] [rbp-8Ch]
  __int64 v69; // [rsp+C0h] [rbp-88h]
  __int64 v70; // [rsp+C0h] [rbp-88h]
  __int64 v71; // [rsp+C8h] [rbp-80h]
  __int64 v72; // [rsp+C8h] [rbp-80h]
  unsigned int v73; // [rsp+D0h] [rbp-78h]
  void *v75; // [rsp+D8h] [rbp-70h]
  unsigned int v77; // [rsp+E8h] [rbp-60h]
  _DWORD *lpMem; // [rsp+F0h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR v79; // [rsp+F8h] [rbp-50h] BYREF
  void *retaddr; // [rsp+148h] [rbp+0h]

  v7 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(*((_QWORD *)this + 914) - *((_QWORD *)this + 913)) >> 5);
  v77 = v7;
  LODWORD(v8) = 0;
  v9 = 0;
  v79.Ptr = (ULONGLONG)a5;
  v75 = 0LL;
  v65 = 0;
  *a5 = 0;
  COverlayContext::DbgSaveOverlayStateInfoBefore(this);
  if ( !(_DWORD)v7 && !*((_BYTE *)this + 11025) )
  {
    v10 = (unsigned int *)((char *)this + 11280);
    v9 = *((_DWORD *)this + 2820) + 1;
    v11 = 136LL * v9;
    if ( !is_mul_ok(v9, 0x88uLL) )
    {
      v11 = -1LL;
    }
    ProcessHeap = GetProcessHeap();
    lpMem = HeapAlloc(ProcessHeap, 0, v11);
    v13 = lpMem;
    if ( !lpMem )
    {
      ModuleFailFastForHRESULT(0x8007000E, retaddr);
    }
    memset_0(lpMem, 0, 136LL * v9);
    v16 = 0;
    if ( v9 )
    {
      v15 = (__int64)lpMem;
      do
      {
        *(_DWORD *)v15 = v16++;
        v15 += 136LL;
      }
      while ( v16 < v9 );
    }
    lpMem[1] = 1;
    *(_OWORD *)(lpMem + 6) = *((_OWORD *)this + 682);
    *(_OWORD *)(lpMem + 10) = *((_OWORD *)this + 683);
    *(_OWORD *)(lpMem + 14) = *((_OWORD *)this + 684);
    *(_OWORD *)(lpMem + 18) = *((_OWORD *)this + 685);
    *(_OWORD *)(lpMem + 22) = *((_OWORD *)this + 686);
    *(_OWORD *)(lpMem + 26) = *((_OWORD *)this + 687);
    *(_OWORD *)(lpMem + 30) = *((_OWORD *)this + 688);
    v17 = (__int64)(a4[1] - *a4) >> 4;
    lpMem[21] = v17;
    if ( (_DWORD)v17 )
    {
      *((_QWORD *)lpMem + 11) = *a4;
    }
    goto LABEL_11;
  }
  v29 = v7;
  v67 = v7 + 1;
  v10 = (unsigned int *)((char *)this + 11280);
  if ( (int)v7 + 1 <= (unsigned int)(*((_DWORD *)this + 2820) + 1) )
  {
    v29 = *((_DWORD *)this + 2820);
  }
  v8 = (unsigned int)(v29 + 1);
  lpMem = operator new(saturated_mul(v8, 0x88uLL));
  v13 = lpMem;
  memset_0(lpMem, 0, 136 * v8);
  v30 = operator new(saturated_mul(v8, 4uLL));
  v75 = v30;
  if ( *((_BYTE *)this + 11024) )
  {
    *lpMem = 0;
    lpMem[4] = 0;
    lpMem[1] = 1;
    *(_OWORD *)(lpMem + 6) = *((_OWORD *)this + 682);
    *(_OWORD *)(lpMem + 10) = *((_OWORD *)this + 683);
    *(_OWORD *)(lpMem + 14) = *((_OWORD *)this + 684);
    *(_OWORD *)(lpMem + 18) = *((_OWORD *)this + 685);
    *(_OWORD *)(lpMem + 22) = *((_OWORD *)this + 686);
    *(_OWORD *)(lpMem + 26) = *((_OWORD *)this + 687);
    *(_OWORD *)(lpMem + 30) = *((_OWORD *)this + 688);
    v31 = (__int64)(a4[1] - *a4) >> 4;
    lpMem[21] = v31;
    if ( (_DWORD)v31 )
    {
      *((_QWORD *)lpMem + 11) = *a4;
    }
    goto LABEL_39;
  }
  if ( *((_BYTE *)this + 11296) )
  {
    *lpMem = 0;
    lpMem[1] = 0;
LABEL_39:
    *((_QWORD *)lpMem + 1) = 0LL;
    v9 = 1;
  }
  if ( (_DWORD)v7 )
  {
    v69 = 0LL;
    v32 = 1;
    v33 = 0LL;
    v68 = 1;
    while ( 1 )
    {
      v34 = *((_QWORD *)this + 913);
      v73 = v32;
      if ( *(_BYTE *)(v34 + v33 + 184) )
      {
        v64 = *(_BYTE *)(v34 + v33 + 181);
        v71 = *(_QWORD *)(v34 + v33 + 16);
        *(_DWORD *)(*((_QWORD *)this + 913) + v33 + 188) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v71 + 304LL))(v71);
        *(_DWORD *)(*((_QWORD *)this + 913) + v33 + 208) = v32;
        *(_BYTE *)(*((_QWORD *)this + 913) + v33 + 181) = 0;
        *(_DWORD *)(*((_QWORD *)this + 913) + v33 + 216) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v71 + 288LL))(v71);
        v35 = &lpMem[34 * v9];
        *v35 = v32;
        v35[1] = 1;
        v36 = (*(__int64 (__fastcall **)(__int64, __int64, int *, int *))(*(_QWORD *)a2 + 184LL))(
                a2,
                v71,
                v35 + 2,
                v35 + 4);
        v22 = v36;
        if ( v36 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v36, 0xACCu, 0LL);
          goto LABEL_22;
        }
        v37 = *((_QWORD *)this + 913);
        *(_OWORD *)(v35 + 6) = *(_OWORD *)(v37 + v33 + 32);
        *(_OWORD *)(v35 + 10) = *(_OWORD *)(v37 + v33 + 48);
        *(_OWORD *)(v35 + 14) = *(_OWORD *)(v37 + v33 + 64);
        *(_OWORD *)(v35 + 18) = *(_OWORD *)(v37 + v33 + 80);
        *(_OWORD *)(v35 + 22) = *(_OWORD *)(v37 + v33 + 96);
        *(_OWORD *)(v35 + 26) = *(_OWORD *)(v37 + v33 + 112);
        *(_OWORD *)(v35 + 30) = *(_OWORD *)(v37 + v33 + 128);
        if ( !v64 )
        {
          v35[21] = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v71 + 296LL))(v71, v35 + 22);
        }
        v32 = v68;
        if ( (unsigned int)(v68 - 1) < 2 )
        {
          v15 = (__int64)this + 1104 * *((int *)this + 4490);
          *(_BYTE *)(v15 + v69 + 11816) = 1;
        }
        v30 = v75;
        ++v9;
      }
      else
      {
        *((_DWORD *)v30 + v65) = v32;
        v15 = ++v65;
      }
      v69 += 480LL;
      ++v32;
      v33 += 224LL;
      v68 = v32;
      if ( v73 >= v77 )
      {
        v10 = (unsigned int *)((char *)this + 11280);
        break;
      }
    }
  }
  v38 = v67;
  v14 = 1LL;
  if ( v67 < (unsigned int)v8 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v39 = 0;
        v40 = 0;
        if ( v9 )
        {
          v41 = lpMem;
          while ( *v41 != (_DWORD)v14 )
          {
            ++v40;
            v41 += 34;
            if ( v40 >= v9 )
            {
              goto LABEL_61;
            }
          }
          v14 = (unsigned int)(v14 + 1);
          v39 = 1;
        }
LABEL_61:
        v42 = 0;
        if ( !v65 )
        {
          break;
        }
        v43 = v30;
        while ( *v43 != (_DWORD)v14 )
        {
          ++v42;
          ++v43;
          if ( v42 >= v65 )
          {
            goto LABEL_65;
          }
        }
        v14 = (unsigned int)(v14 + 1);
      }
LABEL_65:
      if ( !v39 )
      {
        ++v38;
        v15 = 136LL * v9++;
        *(_DWORD *)((char *)lpMem + v15 + 4) = 0;
        *(_DWORD *)((char *)lpMem + v15) = v14;
        if ( v38 >= (unsigned int)v8 )
        {
          break;
        }
      }
    }
  }
LABEL_11:
  if ( v9 )
  {
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      McTemplateU0d_EventWriteTransfer(v15, &EVTDESC_OVERLAY_PRESENT_Start, v9);
    }
    v18 = 0LL;
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) == 0 )
    {
      v18 = (Microsoft_Windows_Dwm_CompositorEnableBits & 1) == 0;
    }
    if ( !v18 )
    {
      v44 = 0;
      v45 = v13 + 20;
      do
      {
        v46 = 0LL;
        v47 = 0LL;
        v48 = 0;
        v49 = 0;
        if ( *((_QWORD *)v45 - 9) )
        {
          for ( i = *((_QWORD *)this + 913); i != *((_QWORD *)this + 914); i += 224LL )
          {
            if ( *(_DWORD *)(i + 208) == *(v45 - 20) )
            {
              v51 = *(_QWORD **)(i + 16);
              v72 = v51[5];
              v70 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(*v51 + 64LL))(v51, v14);
              v66 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(i + 16) + 304LL))(*(_QWORD *)(i + 16));
              v52 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(i + 16) + 288LL))(*(_QWORD *)(i + 16));
              v46 = v72;
              v49 = v52;
              v48 = v66;
              v47 = v70;
              goto LABEL_77;
            }
          }
          v48 = 0;
          v49 = 0;
        }
LABEL_77:
        if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 1) != 0 )
        {
          LODWORD(v63) = *(v45 - 14);
          LODWORD(v62) = *(v45 - 20);
          LODWORD(v61) = *(v45 - 19);
          LODWORD(v60) = v49;
          McTemplateU0xxxqqqqnnnqqq_EventWriteTransfer(
            (__int64)&v13[34 * v44 + 15],
            v48,
            v46,
            v47,
            v48,
            v60,
            v61,
            v62,
            v63);
        }
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
        {
          McTemplateU0xqqqddddddddddddqqq_EventWriteTransfer(
            v18,
            v14,
            *((_QWORD *)v45 - 9),
            *(v45 - 19),
            *(v45 - 20),
            *(v45 - 14),
            *(v45 - 13),
            *(v45 - 12),
            *(v45 - 11),
            *(v45 - 10),
            *(v45 - 9),
            *(v45 - 8),
            *(v45 - 7),
            *(v45 - 6),
            *(v45 - 5),
            *(v45 - 4),
            *(v45 - 3),
            *(v45 - 2),
            *(v45 - 1),
            *v45,
            v45[5]);
        }
        ++v44;
        v45 += 34;
      }
      while ( v44 < v9 );
    }
    *(_DWORD *)v79.Ptr = v9;
    updated = COverlayContext::UpdateHDRMetaData(this);
    v22 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const void *, _DWORD *, unsigned int))(*(_QWORD *)a2 + 208LL))(
            a2,
            1LL,
            a3,
            *((unsigned int *)this + 3),
            updated,
            v13,
            v9);
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &Microsoft_Windows_Dwm_Core_Provider_Context,
        &EVTDESC_OVERLAY_PRESENT_Stop,
        v21,
        1u,
        &v79);
    }
    if ( v22 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v20, 0LL, 0, v22, 0xB7Fu, 0LL);
      goto LABEL_22;
    }
    v10 = (unsigned int *)((char *)this + 11280);
  }
  else
  {
    v22 = -2003304309;
    MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, 0x8898008B, 0xB8Au, 0LL);
  }
  *v10 = v77;
  *((_BYTE *)this + 11296) = *((_BYTE *)this + 11024);
  *((_BYTE *)this + 11305) = *((_BYTE *)this + 11025);
LABEL_22:
  v23 = (char *)this + 1104 * *((int *)this + 4490);
  for ( j = 0; ; ++j )
  {
    v25 = *((_QWORD *)this + 914);
    v26 = *((_QWORD *)this + 913);
    if ( j >= -1227133513 * (unsigned int)((v25 - v26) >> 5) || j >= 2 )
    {
      break;
    }
    v53 = 480LL * j;
    v54 = 224LL * j;
    v55 = &v23[v53 + 11568];
    *(_OWORD *)v55 = *(_OWORD *)(v26 + v54);
    *((_OWORD *)v55 + 1) = *(_OWORD *)(v26 + v54 + 16);
    *((_OWORD *)v55 + 2) = *(_OWORD *)(v26 + v54 + 32);
    *((_OWORD *)v55 + 3) = *(_OWORD *)(v26 + v54 + 48);
    *((_OWORD *)v55 + 4) = *(_OWORD *)(v26 + v54 + 64);
    *((_OWORD *)v55 + 5) = *(_OWORD *)(v26 + v54 + 80);
    *((_OWORD *)v55 + 6) = *(_OWORD *)(v26 + v54 + 96);
    *((_OWORD *)v55 + 7) = *(_OWORD *)(v26 + v54 + 112);
    *((_OWORD *)v55 + 8) = *(_OWORD *)(v26 + v54 + 128);
    *((_OWORD *)v55 + 9) = *(_OWORD *)(v26 + v54 + 144);
    *((_OWORD *)v55 + 10) = *(_OWORD *)(v26 + v54 + 160);
    *((_OWORD *)v55 + 11) = *(_OWORD *)(v26 + v54 + 176);
    *((_OWORD *)v55 + 12) = *(_OWORD *)(v26 + v54 + 192);
    v56 = *(_OWORD *)(v26 + v54 + 208);
    *(_QWORD *)&v23[v53 + 11800] = v55;
    *((_OWORD *)v55 + 13) = v56;
    v57 = *(_QWORD *)(*((_QWORD *)this + 913) + v54 + 16);
    *(_DWORD *)&v23[v53 + 11812] = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v57 + 336LL))(v57);
  }
  while ( v26 != v25 )
  {
    *(_BYTE *)(v26 + 184) = 0;
    *(_BYTE *)(v26 + 181) = 0;
    v26 += 224LL;
  }
  if ( lpMem )
  {
    if ( (_DWORD)v8 )
    {
      v58 = lpMem + 2;
      v59 = (unsigned int)v8;
      do
      {
        if ( *v58 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v58 + 16LL))(*v58);
        }
        v58 += 17;
        --v59;
      }
      while ( v59 );
    }
    v27 = GetProcessHeap();
    HeapFree(v27, 0, lpMem);
  }
  if ( v75 )
  {
    operator delete(v75);
  }
  return (unsigned int)v22;
}
