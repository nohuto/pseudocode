/*
 * XREFs of ?AddHostRouter@USB4_HOSTROUTER_MGR@@AEAAJPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?_HandleUsb4HRPnPNotification@USB4_HOSTROUTER_MGR@@CAJPEAX0@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ??_GUSB4_HOST_ROUTER@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z
 */

__int64 __fastcall USB4_HOSTROUTER_MGR::AddHostRouter(USB4_HOSTROUTER_MGR *this, const struct _UNICODE_STRING *a2)
{
  unsigned __int16 v4; // di
  UNICODE_STRING *v5; // rax
  UNICODE_STRING *v6; // rbx
  SIZE_T v7; // rax
  unsigned __int64 MaximumLength; // rdx
  const unsigned __int16 *Buffer; // rcx
  UNICODE_STRING **v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edi
  unsigned __int64 v14; // [rsp+50h] [rbp+8h] BYREF
  DXGFASTMUTEX *v15; // [rsp+58h] [rbp+10h] BYREF

  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v15, (USB4_HOSTROUTER_MGR *)((char *)this + 8));
  v4 = a2->Length + 2;
  v5 = (UNICODE_STRING *)operator new[](0x28uLL, 0x4D677844u, POOL_FLAG_PAGED);
  v6 = v5;
  if ( !v5 )
  {
    v6 = 0LL;
    WdLogSingleEntry0(2LL);
LABEL_10:
    v12 = -1073741801;
    if ( v6 )
    {
      USB4_HOST_ROUTER::`scalar deleting destructor'(v6);
    }
    goto LABEL_12;
  }
  v5[1] = 0LL;
  v5[1].MaximumLength = v4;
  v7 = 2LL * v4;
  if ( !is_mul_ok(v4, 2uLL) )
  {
    v7 = -1LL;
  }
  v6[1].Buffer = (wchar_t *)operator new[](v7, 0x4D677844u, POOL_FLAG_PAGED);
  v6[1].Length = 0;
  if ( !v6[1].Buffer )
  {
    WdLogSingleEntry0(2LL);
    goto LABEL_10;
  }
  RtlCopyUnicodeString(v6 + 1, a2);
  MaximumLength = v6[1].MaximumLength;
  Buffer = v6[1].Buffer;
  v14 = 0LL;
  RtlStringCchLengthW(Buffer, MaximumLength, &v14);
  *(_DWORD *)&v6[2].Length = _wtoi(&v6[1].Buffer[v14 - 1]);
  v10 = (UNICODE_STRING **)((char *)this + 56);
  v11 = *((_QWORD *)this + 7);
  if ( *(USB4_HOSTROUTER_MGR **)(v11 + 8) != (USB4_HOSTROUTER_MGR *)((char *)this + 56) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)&v6->Length = v11;
  v12 = 0;
  v6->Buffer = (wchar_t *)v10;
  *(_QWORD *)(v11 + 8) = v6;
  *v10 = v6;
LABEL_12:
  MUTEX_LOCK::~MUTEX_LOCK(&v15);
  return v12;
}
