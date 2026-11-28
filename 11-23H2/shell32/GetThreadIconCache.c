/*
 * XREFs of GetThreadIconCache @ 0x180031350
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180012028 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180030610 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x1800859CC (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 *     ?_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z @ 0x180086054 (-_GetCachedSTAObject@@YAJKPEAHPEAPEAVCCachedSTAObject@@@Z.c)
 *     ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z @ 0x1800CDBE0 (-DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetThreadIconCache(__int64 a1, _QWORD *a2)
{
  unsigned int *v3; // rax
  HRESULT ThreadFlags; // ebx
  DWORD v5; // ecx
  int CachedSTAObject; // eax
  struct CCachedSTAObject *v7; // rdi
  __int64 (__fastcall ***v8)(_QWORD, GUID *, _QWORD *); // rcx
  struct IUnknown *v10; // rbx
  unsigned int *v11; // rax
  int v12; // [rsp+30h] [rbp-20h] BYREF
  struct IUnknown *ppv; // [rsp+38h] [rbp-18h] BYREF
  struct CCachedSTAObject *v14; // [rsp+40h] [rbp-10h] BYREF

  v3 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
  if ( *v3 == -1 )
    DelayAllocateTLS_AllocateInternal(v3, L"IconCache");
  v12 = 0;
  ThreadFlags = 1;
  v5 = *(_DWORD *)Global_WindowsStorage_tlsIconCache();
  *a2 = 0LL;
  if ( v5 == -1 )
  {
LABEL_10:
    if ( ThreadFlags != 1 )
      return (unsigned int)ThreadFlags;
    goto LABEL_12;
  }
  CachedSTAObject = _GetCachedSTAObject(v5, &v12, &v14);
  ThreadFlags = CachedSTAObject;
  if ( CachedSTAObject >= 0 )
  {
    v7 = v14;
    if ( !CachedSTAObject )
    {
      *a2 = 0LL;
      v8 = (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))*((_QWORD *)v7 + 4);
      if ( v8 )
        ThreadFlags = (**v8)(v8, &GUID_69bd8647_874f_4808_9b36_e8012d8560dd, a2);
      else
        ThreadFlags = 1;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 2, 0xFFFFFFFF) == 1 )
      operator delete(v14, 0x30uLL);
    goto LABEL_10;
  }
LABEL_12:
  ThreadFlags = GetThreadFlags(1LL, &v14);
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
      if ( (_DWORD)v14 != 1 && v12 )
      {
        v10 = ppv;
        v11 = (unsigned int *)Global_WindowsStorage_tlsIconCache();
        CachedSTAObject_SetObject(*v11, v10);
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
