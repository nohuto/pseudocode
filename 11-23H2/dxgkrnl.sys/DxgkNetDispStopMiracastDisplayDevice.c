/*
 * XREFs of DxgkNetDispStopMiracastDisplayDevice
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkNetDispAccessCheck@@YAJPEAVDXGPROCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?IsAllowedToCallMiracast@@YA_NXZ
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkMiracastStopMiracastSession
 *     memmove
 */

__int64 __fastcall DxgkNetDispStopMiracastDisplayDevice(unsigned __int16 *a1, HANDLE Handle)
{
  WCHAR *v4; // rsi
  _KEVENT *v5; // r12
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned __int64 v12; // rbx
  SIZE_T v13; // rax
  WCHAR *v14; // rax
  size_t v15; // rbx
  NTSTATUS v16; // eax
  PVOID Object; // [rsp+A0h] [rbp+18h] BYREF
  unsigned __int64 v18; // [rsp+A8h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  if ( !IsAllowedToCallMiracast() )
  {
    return 2147483656LL;
  }
  Current = DXGPROCESS::GetCurrent(v7, v6);
  LODWORD(Object) = DxgkNetDispAccessCheck(Current);
  if ( (int)Object >= 0 )
  {
    v18 = 520LL;
    if ( ((unsigned __int8)a1 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( (unsigned __int64)(a1 + 260) > MmUserProbeAddress || a1 + 260 < a1 )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    v11 = RtlStringCchLengthW(a1, 0x208uLL, &v18);
    if ( v11 >= 0 )
    {
      v12 = v18;
      v13 = 2 * (v18 + 1);
      if ( !is_mul_ok(v18 + 1, 2uLL) )
      {
        v13 = -1LL;
      }
      v14 = (WCHAR *)operator new[](v13, 0x4B677844u, POOL_FLAG_PAGED);
      v4 = v14;
      if ( v14 )
      {
        v15 = v12;
        memmove(v14, a1, v15 * 2);
        v4[v15] = 0;
        if ( Handle
          && (Object = 0LL,
              v16 = ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL),
              v5 = (_KEVENT *)Object,
              v16 < 0) )
        {
          v10 = -2147483640;
          WdLogSingleEntry1(2LL, (__int64)Handle);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Caller specified event handle (0x%I64x) is not an valid event handle.",
            (__int64)Handle,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          v10 = DxgkMiracastStopMiracastSession(v4, v5);
        }
      }
      else
      {
        v10 = -2147483638;
        WdLogSingleEntry1(6LL, -2147483638LL);
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate buffer for LocalDeviceName, returning 0x%I64x",
          -2147483638LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      v10 = -2147483640;
      WdLogSingleEntry1(3LL, v11);
    }
  }
  else
  {
    v10 = -2147483643;
    WdLogSingleEntry1(3LL, -2147483643LL);
  }
  if ( v4 )
  {
    operator delete(v4);
  }
  return v10;
}
