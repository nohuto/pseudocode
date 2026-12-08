/*
 * XREFs of AlpcpExposeTokenAttribute
 * Callers:
 *     AlpcpExposeAttributes
 * Callees:
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memset
 *     SeCreateClientSecurityEx
 *     SeDeleteClientSecurity
 */

char __fastcall AlpcpExposeTokenAttribute(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4, __int64 a5)
{
  int v9; // ecx
  void *ClientToken; // rsi
  __int64 v11; // rax
  __int64 v12; // rdx
  int v13; // r8d
  struct _KTHREAD *v14; // rcx
  char v15; // di
  struct _KTHREAD *CurrentThread; // rax
  __int64 v17; // rbx
  __int64 v19; // [rsp+20h] [rbp-88h]
  __int64 v20; // [rsp+28h] [rbp-80h]
  _SECURITY_CLIENT_CONTEXT ClientContext; // [rsp+50h] [rbp-58h] BYREF

  memset(&ClientContext, 0, 0x44uLL);
  v9 = 0;
  ClientToken = 0LL;
  LODWORD(v11) = *(_DWORD *)(a2 + 40);
  if ( (v11 & 0x80u) != 0LL )
  {
    return v11;
  }
  v11 = *(_QWORD *)(a2 + 136);
  if ( v11 )
  {
    if ( *(int *)(v11 + 36) < 1 )
    {
      return v11;
    }
    ClientToken = *(void **)(v11 + 48);
    v15 = 0;
    goto LABEL_10;
  }
  v12 = *(_QWORD *)(a2 + 24);
  v11 = *(_DWORD *)(a1 + 416) & 6;
  if ( (_BYTE)v11 != 2 )
  {
    return v11;
  }
  if ( !v12 )
  {
    return v11;
  }
  v13 = *(_DWORD *)(v12 + 416);
  LOBYTE(v11) = v13 & 6;
  if ( (v13 & 6) != 4 )
  {
    return v11;
  }
  if ( (v13 & 0x400) == 0 )
  {
    ClientToken = *(void **)(v12 + 80);
    if ( !ClientToken )
    {
      return v11;
    }
    goto LABEL_17;
  }
  v14 = *(struct _KTHREAD **)(a2 + 32);
  if ( !v14 )
  {
    return v11;
  }
  LODWORD(v11) = SeCreateClientSecurityEx(v14, v12 + 260, 0, &ClientContext);
  v9 = v11;
  if ( (int)v11 < 0 )
  {
LABEL_17:
    v15 = 0;
    if ( v9 < 0 )
    {
      return v11;
    }
    goto LABEL_10;
  }
  ClientToken = ClientContext.ClientToken;
  v15 = 1;
LABEL_10:
  v20 = *((_QWORD *)ClientToken + 3);
  v19 = *((_QWORD *)ClientToken + 2);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(*((PERESOURCE *)ClientToken + 6), 1u);
  v17 = *((_QWORD *)ClientToken + 7);
  ExReleaseResourceLite(*((PERESOURCE *)ClientToken + 6));
  KeLeaveCriticalRegion();
  if ( v15 )
  {
    SeDeleteClientSecurity(&ClientContext);
  }
  *a3 = v19;
  LOBYTE(v11) = v20;
  a3[1] = v20;
  a3[2] = v17;
  *a4 |= 0x8000000u;
  return v11;
}
