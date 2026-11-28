/*
 * XREFs of ?CreateInstance@CRecycleBinManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008B160
 * Callers:
 *     CRecycleBinManager_CreateInstance @ 0x18008B130 (CRecycleBinManager_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18008B33C (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x18008B9C4 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     ??0CRecycleBinManager@@AEAA@XZ @ 0x18008C080 (--0CRecycleBinManager@@AEAA@XZ.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800CDD50 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GCRecycleBinManager@@EEAAPEAXI@Z @ 0x180494560 (--_GCRecycleBinManager@@EEAAPEAXI@Z.c)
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
      return v7;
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
        v7 = (**v14)(v14, a2, a3);
      else
        v7 = 1;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 2, 0xFFFFFFFF) == 1 )
      operator delete(v17, 0x30uLL);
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
      v11 = CRecycleBinManager::CRecycleBinManager(v10);
    else
      v11 = 0LL;
    if ( v11 )
    {
      v12 = DPA_Create(1);
      *((_QWORD *)v11 + 15) = v12;
      if ( v12 )
      {
        if ( v15 && QISearch(v11, &stru_1806BF310, &GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
        {
          CachedSTAObject_SetObject(g_tlsRecycleBin, (struct IUnknown *)ppv);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        v7 = QISearch(v11, &stru_1806BF310, a2, a3);
      }
      else
      {
        v7 = -2147024882;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11 + 4, 0xFFFFFFFF) == 1 )
        CRecycleBinManager::`scalar deleting destructor'(v11, 1u);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v7;
}
