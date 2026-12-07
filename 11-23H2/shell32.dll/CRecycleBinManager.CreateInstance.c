/*
 * XREFs of ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     CRecycleBinManager_CreateInstance
 * Callees:
 *     ??0CRecycleBinManager@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_GCRecycleBinManager@@EEAAPEAXI@Z
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_Create
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRecycleBinManager::CreateInstance(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  DWORD v6; // ecx
  unsigned int v7; // ebx
  int CachedSTAObject; // eax
  struct CCachedSTAObject *v9; // rdi
  CRecycleBinManager *v10; // rax
  CRecycleBinManager *v11; // rdi
  HDPA v12; // rax
  __int64 (__fastcall ***v14)(_QWORD, const struct _GUID *, void **); // rcx
  int v15; // [rsp+20h] [rbp-48h] BYREF
  CRecycleBinManager *v16; // [rsp+28h] [rbp-40h]
  struct CCachedSTAObject *v17; // [rsp+30h] [rbp-38h] BYREF
  void *ppv; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v6 = g_tlsRecycleBin;
  if ( g_tlsRecycleBin == -1 )
  {
    DelayAllocateTLS_AllocateInternal(&g_tlsRecycleBin, L"RecycleBin");
    v6 = g_tlsRecycleBin;
  }
  *a3 = 0LL;
  v15 = 0;
  v7 = 1;
  if ( v6 == -1 )
  {
LABEL_8:
    if ( v7 != 1 )
    {
      return v7;
    }
    goto LABEL_9;
  }
  CachedSTAObject = _GetCachedSTAObject(v6, &v15, &v17);
  v7 = CachedSTAObject;
  if ( CachedSTAObject >= 0 )
  {
    v9 = v17;
    if ( !CachedSTAObject )
    {
      *a3 = 0LL;
      v14 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)v9 + 4);
      if ( v14 )
      {
        v7 = (**v14)(v14, a2, a3);
      }
      else
      {
        v7 = 1;
      }
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 2, 0xFFFFFFFF) == 1 )
    {
      operator delete(v17);
    }
    goto LABEL_8;
  }
LABEL_9:
  if ( a1 )
  {
    return (unsigned int)-2147221232;
  }
  else
  {
    v10 = (CRecycleBinManager *)operator new(0x80uLL);
    v16 = v10;
    if ( v10 )
    {
      v11 = CRecycleBinManager::CRecycleBinManager(v10);
    }
    else
    {
      v11 = 0LL;
    }
    if ( v11 )
    {
      v12 = DPA_Create(1);
      *((_QWORD *)v11 + 15) = v12;
      if ( v12 )
      {
        if ( v15 && QISearch(v11, &stru_1806BFF00, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
        {
          CachedSTAObject_SetObject(g_tlsRecycleBin, (struct IUnknown *)ppv);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        v7 = QISearch(v11, &stru_1806BFF00, a2, a3);
      }
      else
      {
        v7 = -2147024882;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 4, 0xFFFFFFFF) == 1 )
      {
        CRecycleBinManager::`scalar deleting destructor'(v11, 1);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v7;
}
