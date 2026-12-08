/*
 * XREFs of ?DpiBrightnessIfGetCaps@@YAJPEAXPEAU_DXGK_BRIGHTNESS_CAPS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 */

__int64 __fastcall DpiBrightnessIfGetCaps(_QWORD *a1, struct _DXGK_BRIGHTNESS_CAPS *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int16 v6; // r15
  int v8; // edi
  __int64 v9; // r14
  __int64 v10; // rcx
  __int64 v11; // r8

  v2 = a1[8];
  v3 = 0LL;
  v6 = *(_WORD *)(v2 + 4682);
  if ( v6 == 2 )
  {
    v3 = v2 + 4680;
  }
  if ( !v3 )
  {
    return 3221225659LL;
  }
  v8 = -1073741661;
  KeWaitForSingleObject((PVOID)(v2 + 4408), Executive, 0, 0, 0LL);
  v9 = 56LL;
  if ( v6 == 2 )
  {
    v9 = v2 + 4736;
  }
  if ( *(_QWORD *)v9 )
  {
    v8 = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
    if ( v8 >= 0 )
    {
      v10 = 8LL;
      if ( v6 == 2 )
      {
        v10 = v2 + 4688;
      }
      v8 = (*(__int64 (__fastcall **)(_QWORD, struct _DXGK_BRIGHTNESS_CAPS *))v9)(*(_QWORD *)v10, a2);
      DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v11);
    }
  }
  KeReleaseMutex((PRKMUTEX)(v2 + 4408), 0);
  if ( (**(_DWORD **)(*(_QWORD *)(v2 + 3912) + 2824LL) & 0x200000) != 0 )
  {
    a2->Value &= ~1u;
  }
  return (unsigned int)v8;
}
