/*
 * XREFs of ?OpenEndpoint@CFlipManager@@QEAAJHPEAPEAX@Z
 * Callers:
 *     ?OpenEndpoint@FlipManagerObject@@QEAAJ_NPEAPEAX1@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall CFlipManager::OpenEndpoint(CFlipManager *this, __int64 a2, void **a3)
{
  int v5; // edi
  char *v6; // rcx
  __int64 *v7; // rbx
  __int64 CurrentProcess; // rsi
  struct DXGGLOBAL *Global; // rax
  bool v10; // zf
  NTSTATUS v11; // edi
  HANDLE v12; // rcx
  HANDLE Handle; // [rsp+78h] [rbp+20h] BYREF

  Handle = 0LL;
  v5 = a2;
  v6 = (char *)this + 48;
  v7 = (__int64 *)&v6[-(__int64)((_DWORD)a2 != 0) & 0xFFFFFFFFFFFFFFF8uLL];
  CurrentProcess = PsGetCurrentProcess(v6, a2);
  if ( *v7 )
  {
    if ( v5 || (Global = DXGGLOBAL::GetGlobal(), !(*(unsigned int (**)(void))(*((_QWORD *)Global + 38069) + 560LL))()) )
    {
      v10 = *v7 == CurrentProcess;
    }
    else
    {
      if ( *v7 == 1 )
      {
        goto LABEL_9;
      }
      v10 = *v7 == CurrentProcess;
    }
    if ( !v10 )
    {
      v11 = STATUS_ACCESS_DENIED;
      goto LABEL_13;
    }
  }
LABEL_9:
  v11 = ObOpenObjectByPointer(
          *(PVOID *)((char *)this + (v5 != 0 ? 8 : 0) + 288),
          0,
          0LL,
          0x100000u,
          (POBJECT_TYPE)ExEventObjectType,
          1,
          &Handle);
  if ( v11 >= 0 )
  {
    if ( !*v7 )
    {
      *v7 = CurrentProcess;
    }
    v12 = Handle;
    Handle = 0LL;
    *a3 = v12;
  }
LABEL_13:
  if ( Handle )
  {
    ObCloseHandle(Handle, 1);
  }
  return (unsigned int)v11;
}
