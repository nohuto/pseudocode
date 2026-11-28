/*
 * XREFs of GetThreadIconCache @ 0x180090340
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180092320 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800929D8 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x18009BE14 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800BFE8C (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     ?Release@CCachedSTAObject@@UEAAKXZ @ 0x1800D0C50 (-Release@CCachedSTAObject@@UEAAKXZ.c)
 *     ?InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z @ 0x1800E4C18 (-InitializeCachedObject@CCachedSTAObject@@QEAAJK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetThreadIconCache(__int64 a1, _QWORD *a2)
{
  unsigned int *v3; // rax
  int v4; // edi
  DWORD v5; // ebp
  HRESULT ThreadFlags; // ebx
  volatile signed __int32 *v7; // rsi
  volatile signed __int32 *Value; // rax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, _QWORD *); // rcx
  struct IUnknown *v11; // rbx
  unsigned int *v12; // rax
  volatile signed __int32 *v13; // rax
  volatile signed __int32 *v14; // rdi
  struct IUnknown *ppv; // [rsp+30h] [rbp-38h] BYREF
  APTTYPE pAptType; // [rsp+38h] [rbp-30h] BYREF
  int v17; // [rsp+3Ch] [rbp-2Ch] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+40h] [rbp-28h] BYREF

  v3 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
  if ( *v3 == -1 )
    DelayAllocateTLS_AllocateInternal(v3, L"IconCache");
  v4 = 0;
  v5 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
  *a2 = 0LL;
  ThreadFlags = 1;
  if ( v5 == -1 )
  {
LABEL_15:
    if ( ThreadFlags != 1 )
      return (unsigned int)ThreadFlags;
    goto LABEL_17;
  }
  v7 = 0LL;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) >= 0 && (pAptType == APTTYPE_MAINSTA || pAptType == APTTYPE_STA) )
  {
    Value = (volatile signed __int32 *)TlsGetValue(v5);
    if ( Value )
    {
      if ( *((_DWORD *)Value + 10) )
      {
        ThreadFlags = 0;
        v7 = Value;
        _InterlockedAdd(Value + 2, 1u);
LABEL_10:
        v4 = 1;
        if ( !ThreadFlags )
        {
          *a2 = 0LL;
          v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*((_QWORD *)v7 + 4);
          if ( v9 )
            ThreadFlags = (**v9)(v9, &GUID_69bd8647_874f_4808_9b36_e8012d8560dd, a2);
          else
            ThreadFlags = 1;
        }
        if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
          operator delete((void *)v7, 0x30uLL);
        goto LABEL_15;
      }
    }
    else
    {
      v13 = (volatile signed __int32 *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v14 = v13;
      if ( v13 )
      {
        *((_DWORD *)v13 + 6) = 0;
        *((_QWORD *)v13 + 4) = 0LL;
        *((_DWORD *)v13 + 10) = 0;
        *((_QWORD *)v13 + 2) = 0LL;
        *(_QWORD *)v13 = &CCachedSTAObject::`vftable';
        *((_DWORD *)v13 + 2) = 1;
        ThreadFlags = CCachedSTAObject::InitializeCachedObject((CCachedSTAObject *)v13, v5);
        if ( ThreadFlags >= 0 )
        {
          TlsSetValue(v5, (LPVOID)v14);
          v7 = v14;
          _InterlockedAdd(v14 + 2, 1u);
          ThreadFlags = 1;
        }
        CCachedSTAObject::Release((CCachedSTAObject *)v14);
      }
      else
      {
        ThreadFlags = -2147024882;
      }
      if ( ThreadFlags >= 0 )
        goto LABEL_10;
    }
  }
  v4 = 0;
LABEL_17:
  ThreadFlags = GetThreadFlags(1LL, &v17);
  if ( ThreadFlags >= 0 )
  {
    ppv = 0LL;
    ThreadFlags = CoCreateInstance(
                    &GUID_2155fee3_2419_4373_b102_6843707eb41f,
                    0LL,
                    1u,
                    &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                    (LPVOID *)&ppv);
    if ( ThreadFlags >= 0 )
    {
      if ( v4 && v17 != 1 )
      {
        v11 = ppv;
        v12 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
        CachedSTAObject_SetObject(*v12, v11);
      }
      ThreadFlags = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD *))ppv->lpVtbl->QueryInterface)(
                      ppv,
                      &GUID_69bd8647_874f_4808_9b36_e8012d8560dd,
                      a2);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
  }
  return (unsigned int)ThreadFlags;
}
