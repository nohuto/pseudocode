/*
 * XREFs of ??1DXGDOORBELL@@IEAA@XZ
 * Callers:
 *     ??_GDXGDOORBELL@@IEAAPEAXI@Z
 * Callees:
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ?AssignNull@DXGALLOCATIONREFERENCE@@QEAAXXZ
 *     ?DdiDestroyDoorbell@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESTROYDOORBELL@@@Z
 *     ?DdiDisconnectDoorbell@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DISCONNECTDOORBELL@@@Z
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall_nop
 */

void __fastcall DXGDOORBELL::~DXGDOORBELL(DXGDOORBELL *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  char *v9; // rdi
  struct DXGGLOBAL *Global; // rax
  void *v11; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  void *v13; // rcx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *v14; // rax
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+60h] [rbp+8h] BYREF

  if ( *(_QWORD *)this
    && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 16LL) + 16LL) + 16LL)
                 + 200LL) != 4 )
  {
    if ( (unsigned int)**((_QWORD **)this + 15) <= 1 )
    {
      v15[0] = *(_QWORD *)this;
      v4 = *((_QWORD *)this + 1);
      v15[1] = 0LL;
      ADAPTER_RENDER::DdiDisconnectDoorbell(
        *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(v4 + 16) + 16LL) + 16LL),
        (struct _DXGKARG_DISCONNECTDOORBELL *)v15,
        a3);
    }
    v16 = *(_QWORD *)this;
    ADAPTER_RENDER::DdiDestroyDoorbell(
      *(ADAPTER_RENDER **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 16LL) + 16LL),
      (struct _DXGKARG_DESTROYDOORBELL *)&v16,
      a3);
    *(_QWORD *)this = 0LL;
  }
  **((_QWORD **)this + 15) = 3LL;
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1)
                                                                                             + 16LL)
                                                                                 + 16LL)
                                                                     + 16LL)
                                                         + 736LL)
                                             + 8LL)
                                 + 1080LL))(*(_QWORD *)(*((_QWORD *)this + 1) + 40LL));
  DXGALLOCATIONREFERENCE::AssignNull((_EX_RUNDOWN_REF **)this + 2);
  DXGALLOCATIONREFERENCE::AssignNull((_EX_RUNDOWN_REF **)this + 3);
  if ( *((_QWORD *)this + 16) )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 16LL) + 16LL);
    v7 = *(_QWORD *)(*(_QWORD *)(v6 + 40) + 64LL);
    if ( v7 )
    {
      v8 = *(_QWORD *)(v7 + 8);
    }
    else
    {
      v8 = 0LL;
    }
    v9 = (char *)this + 80;
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 16) + 760LL) + 8LL) + 952LL))(
      v8,
      (char *)this + 80);
    *((_QWORD *)this + 16) = 0LL;
  }
  else
  {
    v9 = (char *)this + 80;
  }
  if ( *((_QWORD *)this + 15) )
  {
    Global = DXGGLOBAL::GetGlobal();
    (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)(*((_QWORD *)Global + 33) + 8LL) + 920LL))(v9, 0LL);
    *((_QWORD *)this + 15) = 0LL;
  }
  v11 = (void *)*((_QWORD *)this + 7);
  if ( v11 )
  {
    MmUnsecureVirtualMemory(v11);
    *((_QWORD *)this + 7) = 0LL;
  }
  if ( *((_QWORD *)this + 6) )
  {
    VirtualMemoryInterface = DxgkGetVirtualMemoryInterface((__int64)v11, v5);
    (*((void (__fastcall **)(__int64, char *, char *, __int64))VirtualMemoryInterface + 2))(
      -1LL,
      (char *)this + 48,
      (char *)this + 32,
      0x8000LL);
    *((_QWORD *)this + 6) = 0LL;
  }
  v13 = (void *)*((_QWORD *)this + 9);
  if ( v13 )
  {
    MmUnsecureVirtualMemory(v13);
    *((_QWORD *)this + 9) = 0LL;
  }
  if ( *((_QWORD *)this + 8) )
  {
    v14 = DxgkGetVirtualMemoryInterface((__int64)v13, v5);
    (*((void (__fastcall **)(__int64, char *, char *, __int64))v14 + 2))(
      -1LL,
      (char *)this + 64,
      (char *)this + 40,
      0x8000LL);
    *((_QWORD *)this + 8) = 0LL;
  }
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)this + 3);
  DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)this + 2);
}
