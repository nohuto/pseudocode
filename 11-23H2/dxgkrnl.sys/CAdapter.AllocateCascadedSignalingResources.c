/*
 * XREFs of ?AllocateCascadedSignalingResources@CAdapter@@UEAAJPEAPEAXPEAI011@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateSyncObject@CAdapter@@AEAAJU_VIDSCH_SYNC_OBJECT_CLIENTHINT@@PEAI@Z
 *     _guard_dispatch_icall_nop
 *     DxgkCreateContextVirtualInternal
 *     DxgkGetSharedSyncObjectType
 *     DxgkShareObjectsInternal
 */

__int64 __fastcall CAdapter::AllocateCascadedSignalingResources(
        D3DKMT_HANDLE *this,
        void **a2,
        unsigned int *a3,
        void **a4,
        unsigned int *a5,
        unsigned int *a6)
{
  D3DKMT_HANDLE hContext; // ebx
  PVOID v8; // r12
  PVOID v9; // r15
  unsigned int v10; // esi
  int v11; // eax
  unsigned int v12; // r13d
  int v13; // edi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  _KPROCESS *CurrentProcess; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  _OBJECT_TYPE *SharedSyncObjectType; // rax
  NTSTATUS v21; // eax
  __int64 v22; // rcx
  _KPROCESS *v23; // rax
  _OBJECT_TYPE *v24; // rax
  NTSTATUS v25; // eax
  D3DKMT_HANDLE v26; // eax
  PVOID Src; // [rsp+58h] [rbp-69h] BYREF
  PVOID Object; // [rsp+60h] [rbp-61h] BYREF
  HANDLE Handle[2]; // [rsp+68h] [rbp-59h] BYREF
  struct _D3DKMT_CREATECONTEXTVIRTUAL v31; // [rsp+78h] [rbp-49h] BYREF
  __int64 v32[4]; // [rsp+A0h] [rbp-21h] BYREF
  __int128 v33; // [rsp+C0h] [rbp-1h]

  hContext = 0;
  LODWORD(Src) = 0;
  v8 = 0LL;
  LODWORD(Object) = 0;
  v9 = 0LL;
  v10 = 0;
  v11 = CAdapter::CreateSyncObject((__int64)this, 0x12u, &Src);
  v12 = (unsigned int)Src;
  v13 = v11;
  if ( v11 < 0 )
  {
    goto LABEL_14;
  }
  v14 = CAdapter::CreateSyncObject((__int64)this, 0x13u, &Object);
  v10 = (unsigned int)Object;
  v13 = v14;
  if ( v14 < 0 )
  {
    goto LABEL_14;
  }
  Src = (PVOID)__PAIR64__((unsigned int)Object, v12);
  *(_OWORD *)Handle = 0LL;
  v33 = 0LL;
  v32[0] = 48LL;
  v32[3] = 512LL;
  v32[1] = 0LL;
  v32[2] = 0LL;
  CurrentProcess = (_KPROCESS *)PsGetCurrentProcess(v16, v15);
  v13 = DxgkShareObjectsInternal(0LL, 0, CurrentProcess, 1u, (char *)&Src, (__int64)v32, 0x10000000u, Handle, 0LL);
  if ( v13 >= 0 )
  {
    SharedSyncObjectType = DxgkGetSharedSyncObjectType();
    Object = 0LL;
    v21 = ObReferenceObjectByHandle(Handle[0], 0x1F0000u, SharedSyncObjectType, 0, &Object, 0LL);
    v8 = Object;
    v13 = v21;
    if ( v21 >= 0 )
    {
      v23 = (_KPROCESS *)PsGetCurrentProcess(v22, v18);
      v13 = DxgkShareObjectsInternal(0LL, 0, v23, 1u, (char *)&Src + 4, (__int64)v32, 0x10000000u, &Handle[1], 0LL);
      if ( v13 >= 0 )
      {
        v24 = DxgkGetSharedSyncObjectType();
        Src = 0LL;
        v25 = ObReferenceObjectByHandle(Handle[1], 0x1F0000u, v24, 0, &Src, 0LL);
        v9 = Src;
        v13 = v25;
      }
    }
  }
  if ( Handle[0] )
  {
    ObCloseHandle(Handle[0], 0);
  }
  if ( Handle[1] )
  {
    ObCloseHandle(Handle[1], 0);
  }
  if ( v13 < 0
    || (v26 = this[11],
        memset(&v31, 0, sizeof(v31)),
        v31.Flags.Value = 8,
        v31.hDevice = v26,
        v13 = DxgkCreateContextVirtualInternal(&v31, v18, v19),
        v13 < 0) )
  {
LABEL_14:
    (*(void (__fastcall **)(D3DKMT_HANDLE *, PVOID, _QWORD, PVOID, unsigned int, _DWORD))(*(_QWORD *)this + 40LL))(
      this,
      v8,
      v12,
      v9,
      v10,
      0);
    *a2 = 0LL;
    *a3 = 0;
    *a4 = 0LL;
    *a5 = 0;
  }
  else
  {
    hContext = v31.hContext;
    *a2 = v8;
    *a3 = v12;
    *a4 = v9;
    *a5 = v10;
  }
  *a6 = hContext;
  return (unsigned int)v13;
}
