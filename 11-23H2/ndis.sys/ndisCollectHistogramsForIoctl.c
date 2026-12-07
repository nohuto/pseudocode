/*
 * XREFs of ?ndisCollectHistogramsForIoctl@@YAJW4NDIS_HISTOGRAM_TYPE@@_NPEAEKAEAK@Z
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     ??1ExecutionContextLibrary@@QEAA@XZ
 *     ??1KLockHolder@@QEAA@XZ
 *     ?AcquireExclusive@KLockHolder@@QEAAXXZ
 *     ?Initialize@ExecutionContextLibrary@@QEAAJXZ
 *     _guard_dispatch_icall_nop
 *     KLoaderDereferenceModule
 *     memmove
 *     memset
 *     ndisHistogramDeleteAllEntries
 */

__int64 __fastcall ndisCollectHistogramsForIoctl(int a1, char a2, wchar_t *a3, unsigned int a4, unsigned int *a5)
{
  size_t v5; // rbx
  unsigned int v9; // r14d
  unsigned int v10; // ebx
  _DWORD *v11; // r15
  unsigned __int64 v12; // r14
  __int64 v13; // rax
  unsigned int v14; // r13d
  unsigned __int64 v15; // rcx
  unsigned int v16; // ecx
  _DWORD *v17; // rax
  unsigned int v18; // ebx
  _QWORD *i; // rsi
  __int64 v20; // rcx
  __int64 v21; // rdx
  _QWORD *v22; // rbx
  __int64 v23; // rcx
  _DWORD *v24; // rax
  __int64 v25; // rcx
  signed __int32 v26[8]; // [rsp+8h] [rbp-91h] BYREF
  KLockHolder v27; // [rsp+28h] [rbp-71h] BYREF
  struct KLOADER_MODULE_REFERENCE__ *v28[15]; // [rsp+48h] [rbp-51h] BYREF
  struct KLOADER_MODULE_REFERENCE__ *v29; // [rsp+C0h] [rbp+27h]

  v5 = a4;
  if ( a1 )
  {
    if ( a1 != 1 )
    {
      return 3221226224LL;
    }
    v29 = 0LL;
    v9 = ExecutionContextLibrary::Initialize(v28);
    if ( v9 )
    {
      ExecutionContextLibrary::~ExecutionContextLibrary((ExecutionContextLibrary *)v28);
      return v9;
    }
    else
    {
      v10 = ((__int64 (__fastcall *)(wchar_t *, _QWORD, unsigned int *))v28[12])(a3, (unsigned int)v5, a5);
      if ( !v10 && a2 )
      {
        ((void (*)(void))v28[13])();
      }
      if ( v29 )
      {
        KLoaderDereferenceModule(v29);
      }
      return v10;
    }
  }
  *a5 = 320;
  v27.m_Lock = (KPushLockBase *)&qword_1C00F5D30;
  v27.m_State = Unlocked;
  v27.m_Region.m_Entered = 0;
  KLockHolder::AcquireExclusive(&v27);
  v11 = qword_1C00F7708;
  if ( !qword_1C00F7708 )
  {
    if ( *a5 <= (unsigned int)v5 )
    {
      memset(a3, 0, *a5);
      wcscpy_s(a3 + 32, 0x80uLL, L"DMA allocation times");
LABEL_15:
      KLockHolder::~KLockHolder(&v27);
      return 0LL;
    }
    goto LABEL_22;
  }
  v12 = 2LL * *((unsigned int *)qword_1C00F7708 + 8);
  if ( v12 > 0xFFFFFFFF
    || (v13 = (unsigned int)(v12 + 288), (unsigned int)v13 < (unsigned int)v12)
    || (unsigned int)v13 > ((v13 + 295) & 0xFFFFFFFFFFFFFED8uLL)
    || (v14 = (v12 + 583) & 0xFFFFFED8,
        v15 = v14 * (unsigned __int64)*((unsigned int *)qword_1C00F7708 + 4),
        v15 > 0xFFFFFFFF) )
  {
LABEL_37:
    KLockHolder::~KLockHolder(&v27);
    return 3221225621LL;
  }
  v16 = *a5 + v15;
  if ( v16 < *a5 )
  {
    *a5 = -1;
    goto LABEL_37;
  }
  *a5 = v16;
  if ( v16 <= (unsigned int)v5 )
  {
    memset(a3, 0, v16);
    *(_DWORD *)a3 = v11[4];
    *((_DWORD *)a3 + 1) = v14;
    *((_QWORD *)a3 + 3) = (unsigned int)v11[9];
    *((_DWORD *)a3 + 3) = v11[8];
    *((_QWORD *)a3 + 2) = (unsigned int)v11[7];
    wcscpy_s(a3 + 32, 0x80uLL, L"DMA allocation times");
    v17 = qword_1C00F7708;
    v18 = 0;
    for ( i = *(_QWORD **)qword_1C00F7708; i != (_QWORD *)v17 && v18 < v17[4]; i = (_QWORD *)*i )
    {
      v20 = v14 * v18++;
      *(_QWORD *)((char *)a3 + v20 + 320) = *(i - 2) / 0xAuLL;
      *(_DWORD *)((char *)a3 + v20 + 332) = 1;
      *(_DWORD *)((char *)a3 + v20 + 336) = *((_DWORD *)i - 2);
      *(wchar_t *)((char *)a3 + v20 + 340) = *((_WORD *)i - 2);
      v21 = i[2];
      _InterlockedOr(v26, 0);
      memmove((char *)a3 + v20 + 608, (const void *)(v21 + 20), (unsigned int)v12);
      v17 = qword_1C00F7708;
    }
    if ( a2 )
    {
      v22 = *(_QWORD **)v17;
      if ( *(_DWORD **)v17 != v17 )
      {
        if ( (_DWORD *)v22[1] != v17 )
        {
          goto LABEL_35;
        }
        v23 = *v22;
        if ( *(_QWORD **)(*v22 + 8LL) != v22 )
        {
          goto LABEL_35;
        }
        *(_QWORD *)v17 = v23;
        *(_QWORD *)(v23 + 8) = v17;
        ndisHistogramDeleteAllEntries();
        memset((void *)(v22[2] + 20LL), 0, 2LL * *(unsigned int *)(v22[2] + 16LL));
        _InterlockedOr(v26, 0);
        *(v22 - 2) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v24 = qword_1C00F7708;
        v25 = *(_QWORD *)qword_1C00F7708;
        if ( *(PVOID *)(*(_QWORD *)qword_1C00F7708 + 8LL) != qword_1C00F7708 )
        {
LABEL_35:
          __fastfail(3u);
        }
        *v22 = v25;
        v22[1] = v24;
        *(_QWORD *)(v25 + 8) = v22;
        *(_QWORD *)v24 = v22;
        ++v24[4];
      }
    }
    goto LABEL_15;
  }
LABEL_22:
  if ( (_DWORD)v5 )
  {
    memset(a3, 0, v5);
  }
  KLockHolder::~KLockHolder(&v27);
  return 2147483653LL;
}
