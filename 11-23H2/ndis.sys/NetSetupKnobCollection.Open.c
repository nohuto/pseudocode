/*
 * XREFs of ?Open@NetSetupKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?netsetupBuildObjectPath@@YAXW4_NETSETUP_OBJECT_TYPE@@AEBU_GUID@@W4NetSetupStoreType@@W4NetSetupSubkeyType@@PEA_W@Z
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     __security_check_cookie
 *     WPP_RECORDER_SF__guid_Dd
 */

__int64 __fastcall NetSetupKnobCollection::Open(NetSetupKnobCollection *this, ACCESS_MASK a2, KRegKey *a3)
{
  struct _GUID *v5; // rdi
  __int64 v6; // rdx
  int v7; // ebx
  wchar_t v9[256]; // [rsp+40h] [rbp-238h] BYREF

  if ( a2 != 1 )
  {
    NT_ASSERT("accessMask == (0x0001)");
  }
  v5 = (struct _GUID *)(*((_QWORD *)this + 3) + 12LL);
  netsetupBuildObjectPath(2, v5, 0, 1, v9);
  v7 = KRegKey::Open(a3 + 1, 1u, v9, 0LL);
  if ( v7 == -1073741772 )
  {
    netsetupBuildObjectPath(2, v5, 1, 1, v9);
    v7 = KRegKey::Open(a3 + 1, a2, v9, 0LL);
  }
  if ( v7 >= 0 )
  {
    LOBYTE(a3[2].m_ptr) = 1;
    return 0LL;
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF__guid_Dd(
        WPP_GLOBAL_Control->AutoLogContext,
        v6,
        1u,
        0xAu,
        (LPGUID)&WPP_793cc56eb21738532989aa31410832fc_Traceguids,
        (__int64)v5,
        1,
        v7);
    }
    return (unsigned int)v7;
  }
}
