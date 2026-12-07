/*
 * XREFs of ?FreeVadVirtualAddressRangeInternal@CVirtualAddressAllocator@@AEAAXPEAUVIDMM_VAD@@@Z
 * Callers:
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?FlushScratchGpuVaRanges@VIDMM_GLOBAL@@QEAAXI@Z
 *     ?FreeGpuVirtualAddressSystemCommand@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@_K1E@Z
 *     ?FreeVirtualAddressRange@CVirtualAddressAllocator@@QEAAJ_K@Z
 *     ?MapVirtualAddressRange@CVirtualAddressAllocator@@QEAAPEAUVIDMM_MAPPED_VA_RANGE@@PEAX_KW4VIDMM_VAD_OWNER_TYPE@@_K333IU_D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE@@1IPEAPEAUVIDMM_VAD_PENDING_OPERATION@@_N6@Z
 *     ?RemoveVaRangeFromVad@CVirtualAddressAllocator@@QEAAXPEAU_LIST_ENTRY@@EEE@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?CompareVadSizeAvl@@YAJPEAXPEAU_RTL_BALANCED_NODE@@@Z
 *     ?FreeVad@CVirtualAddressAllocator@@SAXPEAUVIDMM_VAD@@@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?RemoveVadFromFreeList@CVirtualAddressAllocator@@IEAAXPEAUVIDMM_VAD@@@Z
 *     ?RemoveVaRangeFromVad@CVirtualAddressAllocator@@QEAAXPEAU_LIST_ENTRY@@EEE@Z
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 *     McTemplateK0ppxxxxxqxx_EtwWriteTransfer
 *     McTemplateK0pqxx_EtwWriteTransfer
 *     ReleaseVaRangeForDelete
 */

void __fastcall CVirtualAddressAllocator::FreeVadVirtualAddressRangeInternal(
        CVirtualAddressAllocator *this,
        struct VIDMM_VAD *a2,
        __int64 a3)
{
  _QWORD *v3; // rax
  struct VIDMM_VAD *v4; // rsi
  __int64 v5; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // rcx
  unsigned int v9; // r12d
  char *v10; // rdi
  __int64 v11; // rbx
  _QWORD **v12; // rbx
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  VIDMM_MAPPED_VA_RANGE *v15; // rcx
  __int64 *v16; // rax
  __int64 v17; // rdx
  __int64 **v18; // r8
  __int64 v19; // r8
  _QWORD **v20; // rdx
  _QWORD **v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  _DWORD *v25; // rbx
  __int64 v26; // rdx
  struct VIDMM_VAD **v27; // rcx
  CVirtualAddressAllocator *v28; // rax
  char *v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rbp
  __int64 v32; // rcx
  char **v33; // rax
  unsigned int v34; // edi
  _QWORD **v35; // rbx
  _QWORD *v36; // rcx
  _QWORD *v37; // rax
  _QWORD **v38; // rbx
  _QWORD *v39; // rcx
  _QWORD *v40; // rax
  _QWORD **v41; // rbx
  _QWORD *v42; // rcx
  _QWORD *v43; // rax
  VIDMM_MAPPED_VA_RANGE *v44; // rcx
  struct _RTL_BALANCED_NODE *v45; // rbx
  struct _RTL_BALANCED_NODE *v46; // rax
  __int64 v47; // r8
  __int64 v48; // rcx
  char v49[8]; // [rsp+20h] [rbp-78h]
  __int64 v50; // [rsp+50h] [rbp-48h]
  unsigned __int64 v51; // [rsp+A8h] [rbp+10h] BYREF

  v3 = (_QWORD *)((char *)a2 + 56);
  v4 = a2;
  v5 = *((_QWORD *)a2 + 7);
  if ( v5 )
  {
    if ( *(_QWORD **)(v5 + 8) != v3 )
    {
      goto LABEL_24;
    }
    v7 = (_QWORD *)v3[1];
    if ( (_QWORD *)*v7 != v3 )
    {
      goto LABEL_24;
    }
    *v7 = v5;
    *(_QWORD *)(v5 + 8) = v7;
    *v3 = 0LL;
  }
  v8 = *((unsigned int *)v4 + 18);
  v9 = 0;
  if ( (v8 & 0x7F0) != 0 )
  {
    do
    {
      while ( 1 )
      {
        v10 = (char *)v4 + 40 * v9;
        v11 = *((_QWORD *)v10 + 12);
        if ( (char *)v11 == v10 + 96 )
        {
          break;
        }
        if ( (byte_1C0076A42 & 0x20) != 0 )
        {
          v23 = *(_QWORD *)(v11 + 48);
          v24 = (unsigned int)(((int)(*(_DWORD *)(v11 + 56) << 28) >> 28) - 1);
          if ( (int)(*(_DWORD *)(v11 + 56) << 28) >> 28 != 1 )
          {
            v24 = (unsigned int)(((int)(*(_DWORD *)(v11 + 56) << 28) >> 28) - 4);
            if ( (int)(*(_DWORD *)(v11 + 56) << 28) >> 28 == 4 )
            {
              v23 = *(_QWORD *)(v23 + 64);
            }
            else if ( (int)(*(_DWORD *)(v11 + 56) << 28) >> 28 == 5 )
            {
              v23 = *(_QWORD *)(v23 + 24);
            }
            else
            {
              v23 = 0LL;
            }
          }
          LODWORD(v50) = *(_DWORD *)(v11 + 56);
          McTemplateK0ppxxxxxqxx_EtwWriteTransfer(
            v24,
            &EndGpuVirtualAddressRangeMapping,
            (unsigned int)v50,
            this,
            v23,
            *(_QWORD *)(v11 + 64),
            *(_QWORD *)(v11 + 88),
            *(_QWORD *)(v11 + 96),
            *(_QWORD *)(v11 + 80),
            *(_QWORD *)(v11 + 72),
            v50,
            *(_QWORD *)(v11 + 104),
            *(_QWORD *)(v11 + 112));
        }
        CVirtualAddressAllocator::RemoveVaRangeFromVad(this, (struct _LIST_ENTRY *)v11, 0, 1, 0);
      }
      if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
      {
        v12 = (_QWORD **)(v10 + 120);
        while ( 1 )
        {
          v13 = *v12;
          if ( *v12 == v12 )
          {
            break;
          }
          if ( (_QWORD **)v13[1] != v12 )
          {
            goto LABEL_24;
          }
          v14 = (_QWORD *)*v13;
          if ( *(_QWORD **)(*v13 + 8LL) != v13 )
          {
            goto LABEL_24;
          }
          *v12 = v14;
          v14[1] = v12;
          v15 = (VIDMM_MAPPED_VA_RANGE *)(v13 - 1);
          *((_DWORD *)v13 + 14) &= ~0x4000u;
          *v13 = 0LL;
          v13[1] = 0LL;
          v16 = v13 + 2;
          v17 = *v16;
          if ( *v16 )
          {
            if ( *(__int64 **)(v17 + 8) != v16 )
            {
              goto LABEL_24;
            }
            v18 = (__int64 **)v16[1];
            if ( *v18 != v16 )
            {
              goto LABEL_24;
            }
            *v18 = (__int64 *)v17;
            *(_QWORD *)(v17 + 8) = v18;
            *v16 = 0LL;
          }
          VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference(v15);
        }
      }
      v8 = *((unsigned int *)v4 + 18);
      ++v9;
    }
    while ( v9 < ((*((_DWORD *)v4 + 18) >> 4) & 0x7Fu) );
  }
  if ( (byte_1C0076A42 & 0x20) != 0 )
  {
    *(_DWORD *)v49 = v8;
    McTemplateK0pqxx_EtwWriteTransfer(
      v8,
      &DestroyGpuVirtualAddressRange,
      a3,
      this,
      *(_QWORD *)v49,
      *((_QWORD *)v4 + 3),
      *((_QWORD *)v4 + 4));
  }
  RtlAvlRemoveNode((__int64)this + 48, (__int64)v4);
  *((_DWORD *)v4 + 18) &= 0xFFFFFFF0;
  v20 = (_QWORD **)((char *)v4 + 80);
  v21 = (_QWORD **)*((_QWORD *)v4 + 10);
  v22 = *v21;
  if ( v21[1] != (_QWORD *)((char *)v4 + 80) )
  {
LABEL_24:
    __fastfail(3u);
  }
  while ( 1 )
  {
    if ( (_QWORD **)v22[1] != v21 )
    {
      goto LABEL_24;
    }
    *v20 = v22;
    v22[1] = v20;
    if ( v21 == v20 )
    {
      break;
    }
    *v21[2] = 0LL;
    *v21 = 0LL;
    v21[1] = 0LL;
    v21 = (_QWORD **)*v20;
    v22 = (_QWORD *)**v20;
    if ( (_QWORD **)(*v20)[1] != v20 )
    {
      goto LABEL_24;
    }
  }
  v25 = (_DWORD *)*((_QWORD *)v4 + 6);
  if ( v25 != (_DWORD *)((char *)this + 24) && *((_QWORD *)v4 + 3) == *((_QWORD *)v25 - 1) && (v25[8] & 0xF) == 1 )
  {
    CVirtualAddressAllocator::RemoveVadFromFreeList(this, (struct VIDMM_VAD *)(v25 - 10), v19);
    *((_QWORD *)v25 - 1) = *((_QWORD *)v4 + 4);
    v26 = *((_QWORD *)v4 + 5);
    if ( *(struct VIDMM_VAD **)(v26 + 8) != (struct VIDMM_VAD *)((char *)v4 + 40) )
    {
      goto LABEL_24;
    }
    v27 = (struct VIDMM_VAD **)*((_QWORD *)v4 + 6);
    if ( *v27 != (struct VIDMM_VAD *)((char *)v4 + 40) )
    {
      goto LABEL_24;
    }
    *v27 = (struct VIDMM_VAD *)v26;
    *(_QWORD *)(v26 + 8) = v27;
    CVirtualAddressAllocator::FreeVad(v4);
    v4 = (struct VIDMM_VAD *)(v25 - 10);
  }
  v28 = (CVirtualAddressAllocator *)*((_QWORD *)v4 + 5);
  v29 = (char *)v4 + 40;
  if ( v28 != (CVirtualAddressAllocator *)((char *)this + 24) )
  {
    v30 = *((_QWORD *)v28 - 2);
    v31 = (__int64)v28 - 40;
    if ( *((_QWORD *)v4 + 4) == v30 )
    {
      v19 = *(unsigned int *)(v31 + 72);
      if ( (*(_DWORD *)(v31 + 72) & 0xF) == 1 )
      {
        if ( (byte_1C0076A42 & 0x20) != 0 )
        {
          *(_DWORD *)v49 = *(_DWORD *)(v31 + 72);
          McTemplateK0pqxx_EtwWriteTransfer(
            v30,
            &DestroyGpuVirtualAddressRange,
            v19,
            this,
            *(_QWORD *)v49,
            v30,
            *(_QWORD *)(v31 + 32));
        }
        RtlAvlRemoveNode((__int64)this + 40, v31);
        *(_DWORD *)(v31 + 72) &= 0xFFFFFFF0;
        *(_QWORD *)(v31 + 24) = *((_QWORD *)v4 + 3);
        v32 = *(_QWORD *)v29;
        if ( *(char **)(*(_QWORD *)v29 + 8LL) == v29 )
        {
          v33 = (char **)*((_QWORD *)v4 + 6);
          if ( *v33 == v29 )
          {
            *v33 = (char *)v32;
            *(_QWORD *)(v32 + 8) = v33;
            v34 = 0;
            if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
            {
              if ( (*((_DWORD *)v4 + 18) & 0x7F0) != 0 )
              {
                do
                {
                  v38 = (_QWORD **)((char *)v4 + 32 * v34 + 8 * v34 + 96);
                  while ( 1 )
                  {
                    v39 = *v38;
                    if ( *v38 == v38 )
                    {
                      break;
                    }
                    if ( (_QWORD **)v39[1] != v38 )
                    {
                      goto LABEL_24;
                    }
                    v40 = (_QWORD *)*v39;
                    if ( *(_QWORD **)(*v39 + 8LL) != v39 )
                    {
                      goto LABEL_24;
                    }
                    *v38 = v40;
                    v40[1] = v38;
                    *v39 = 0LL;
                    v39[1] = 0LL;
                    ReleaseVaRangeForDelete((VIDMM_MAPPED_VA_RANGE *)(v39 - 1));
                  }
                  v41 = v38 + 3;
                  while ( 1 )
                  {
                    v42 = *v41;
                    if ( *v41 == v41 )
                    {
                      break;
                    }
                    if ( (_QWORD **)v42[1] != v41 )
                    {
                      goto LABEL_24;
                    }
                    v43 = (_QWORD *)*v42;
                    if ( *(_QWORD **)(*v42 + 8LL) != v42 )
                    {
                      goto LABEL_24;
                    }
                    *v41 = v43;
                    v44 = (VIDMM_MAPPED_VA_RANGE *)(v42 - 1);
                    v43[1] = v41;
                    *((_DWORD *)v44 + 16) &= ~0x4000u;
                    ReleaseVaRangeForDelete(v44);
                  }
                  ++v34;
                }
                while ( v34 < ((*((_DWORD *)v4 + 18) >> 4) & 0x7Fu) );
              }
            }
            else if ( (*((_DWORD *)v4 + 18) & 0x7F0) != 0 )
            {
              do
              {
                v35 = (_QWORD **)((char *)v4 + 32 * v34 + 8 * v34 + 96);
                while ( 1 )
                {
                  v36 = *v35;
                  if ( *v35 == v35 )
                  {
                    break;
                  }
                  if ( (_QWORD **)v36[1] != v35 )
                  {
                    goto LABEL_24;
                  }
                  v37 = (_QWORD *)*v36;
                  if ( *(_QWORD **)(*v36 + 8LL) != v36 )
                  {
                    goto LABEL_24;
                  }
                  *v35 = v37;
                  v37[1] = v35;
                  *v36 = 0LL;
                  v36[1] = 0LL;
                  VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((VIDMM_MAPPED_VA_RANGE *)(v36 - 1));
                }
                ++v34;
              }
              while ( v34 < ((*((_DWORD *)v4 + 18) >> 4) & 0x7Fu) );
            }
            operator delete(v4);
            v4 = (struct VIDMM_VAD *)v31;
            goto LABEL_69;
          }
        }
        goto LABEL_24;
      }
    }
  }
LABEL_69:
  LOBYTE(v19) = 0;
  v45 = (struct _RTL_BALANCED_NODE *)*((_QWORD *)this + 5);
  v51 = *((_QWORD *)v4 + 4) - *((_QWORD *)v4 + 3);
  if ( !v45 )
  {
    goto LABEL_76;
  }
  while ( (int)CompareVadSizeAvl(&v51, v45) >= 0 )
  {
    v46 = v45->Children[1];
    if ( !v46 )
    {
      LOBYTE(v19) = 1;
      goto LABEL_76;
    }
LABEL_74:
    v45 = v46;
  }
  v46 = v45->Children[0];
  if ( v45->Children[0] )
  {
    goto LABEL_74;
  }
  LOBYTE(v19) = 0;
LABEL_76:
  RtlAvlInsertNodeEx((__int64)this + 40, (__int64)v45, v19, (__int64)v4);
  v48 = *((_DWORD *)v4 + 18) & 0xFFFFE7F0 | 1;
  *((_DWORD *)v4 + 18) = v48;
  if ( (byte_1C0076A42 & 0x20) != 0 )
  {
    *(_DWORD *)v49 = v48;
    McTemplateK0pqxx_EtwWriteTransfer(
      v48,
      &CreateGpuVirtualAddressRange,
      v47,
      this,
      *(_QWORD *)v49,
      *((_QWORD *)v4 + 3),
      *((_QWORD *)v4 + 4));
  }
}
