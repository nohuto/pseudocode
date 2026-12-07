/*
 * XREFs of NtGdiConfigureOPMProtectedOutput
 * Callers:
 *     <none>
 * Callees:
 *     ?ConfigureProtectedOutput@COPM@@QEAAJPEAXQEAU_DXGKMDT_OPM_CONFIGURE_PARAMETERS@@KPEBE@Z
 *     memmove
 *     SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS_
 */

__int64 __fastcall NtGdiConfigureOPMProtectedOutput(unsigned __int64 a1, char *a2, unsigned int a3, char *a4)
{
  size_t v4; // r13
  unsigned int v6; // ebx
  PVOID v7; // rsi
  struct _DXGKMDT_OPM_CONFIGURE_PARAMETERS *Pool2; // r14
  int v9; // edi
  __int64 v10; // rcx
  __int64 v11; // rax

  v4 = a3;
  v6 = 0;
  v7 = 0LL;
  Pool2 = (struct _DXGKMDT_OPM_CONFIGURE_PARAMETERS *)ExAllocatePool2(
                                                        POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED,
                                                        0x1000uLL,
                                                        'MPOG');
  if ( Pool2 && (!(_DWORD)v4 || (v7 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v4, 'MPOG')) != 0LL) )
  {
    v9 = SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS_(Pool2, a2);
    if ( v9 >= 0 )
    {
      if ( (_DWORD)v4 )
      {
        if ( (unsigned __int64)&a4[v4] > MmUserProbeAddress || &a4[v4] < a4 )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v7, a4, v4);
      }
      v11 = SGDGetSessionState(v10);
      v9 = COPM::ConfigureProtectedOutput(
             *(void ***)(*(_QWORD *)(v11 + 24) + 3824LL),
             a1,
             Pool2,
             v4,
             (unsigned __int8 *)v7);
    }
  }
  else
  {
    v9 = -1073741801;
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'MPOG');
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'MPOG');
  }
  if ( v9 < 0 )
  {
    return (unsigned int)v9;
  }
  return v6;
}
