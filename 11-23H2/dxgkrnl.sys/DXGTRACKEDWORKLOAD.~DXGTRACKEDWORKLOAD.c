/*
 * XREFs of ??1DXGTRACKEDWORKLOAD@@QEAA@XZ
 * Callers:
 *     ??_GDXGTRACKEDWORKLOAD@@QEAAPEAXI@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAA@PEAVDXGDEVICE@@@Z
 *     ??0DXGHANDLETABLELOCKEXCLUSIVE@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1COREACCESS@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireSharedUncheck@COREDEVICEACCESS@@QEAAXPEAD@Z
 *     ?DestroyContext@DXGDEVICE@@QEAAXPEAVDXGCONTEXT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?DestroyTrackedWorkload@DXGTRACKEDWORKLOAD@@QEAAXXZ
 *     ?FreeHandle@HMGRTABLE@@QEAAXI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGDEVICEACCESSLOCKEXCLUSIVE@@QEAAXXZ
 *     __security_check_cookie
 */

void __fastcall DXGTRACKEDWORKLOAD::~DXGTRACKEDWORKLOAD(DXGTRACKEDWORKLOAD *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGPROCESS *Current; // rbx
  __int64 i; // rsi
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // r9
  char *v10; // rdx
  _BYTE v11[8]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h]
  char v13; // [rsp+48h] [rbp-B8h]
  _QWORD v14[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[32]; // [rsp+60h] [rbp-A0h] BYREF
  PERESOURCE *v16; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v17[64]; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v18[88]; // [rsp+C8h] [rbp-38h] BYREF

  DXGTRACKEDWORKLOAD::DestroyTrackedWorkload(this);
  if ( *((_DWORD *)this + 20) )
  {
    Current = DXGPROCESS::GetCurrent(v3, v2);
    DXGHANDLETABLELOCKEXCLUSIVE::DXGHANDLETABLELOCKEXCLUSIVE((DXGHANDLETABLELOCKEXCLUSIVE *)v15, Current);
    HMGRTABLE::FreeHandle((struct DXGPROCESS *)((char *)Current + 280), *((_DWORD *)this + 20));
    *((_DWORD *)this + 20) = 0;
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v15);
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 270); i = (unsigned int)(i + 1) )
  {
    v6 = *((_QWORD *)this + i + 71);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v6 + 32), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      v7 = *(_QWORD *)(v6 + 16);
      DXGDEVICEACCESSLOCKEXCLUSIVE::DXGDEVICEACCESSLOCKEXCLUSIVE(
        (DXGDEVICEACCESSLOCKEXCLUSIVE *)v14,
        (struct DXGDEVICE *)v7);
      v8 = *(_QWORD *)(v6 + 16);
      v13 = 0;
      v12 = *(_QWORD *)(*(_QWORD *)(v8 + 16) + 16LL);
      DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v11);
      COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v16, v7, 2, v9, 0);
      COREDEVICEACCESS::AcquireSharedUncheck((COREDEVICEACCESS *)&v16, v10);
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 16) + 16LL) + 200LL) != 4 )
      {
        DXGDEVICE::DestroyContext((DXGDEVICE *)v7, (struct DXGCONTEXT *)v6, &v16);
      }
      COREACCESS::~COREACCESS((COREACCESS *)v18);
      COREACCESS::~COREACCESS((COREACCESS *)v17);
      if ( v13 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v11);
      }
      if ( v14[0] )
      {
        DXGDEVICEACCESSLOCKEXCLUSIVE::Release((DXGDEVICEACCESSLOCKEXCLUSIVE *)v14);
      }
      if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 64), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*(ADAPTER_RENDER **)(v7 + 16), (struct DXGDEVICE *)v7);
      }
    }
  }
  operator delete(*((void **)this + 29));
  operator delete(*((void **)this + 15));
  *((_QWORD *)this + 2) = 0LL;
}
