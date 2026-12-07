/*
 * XREFs of ?IsExtendTopology@@YAHXZ
 * Callers:
 *     ?xxxSmoothRotateScreen@CLegacyRotationMgr@@AEAAJPEAUDISPLAYCONFIG_PATH_INFO_INTERNAL@@HPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

__int64 IsExtendTopology(void)
{
  unsigned int v0; // ebx
  __int64 v1; // rax
  char *v2; // rdi
  unsigned int v3; // ecx
  __int64 v4; // rdx
  __int64 v6; // [rsp+20h] [rbp-8h]
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v7 = 0;
  if ( !(unsigned int)DrvGetDisplayConfigBufferSizes(18LL, (__int64)&v7) && v7 > 1 )
  {
    v1 = Win32AllocPoolZInit(216LL * v7, 1665430357LL);
    v2 = (char *)v1;
    if ( v1 )
    {
      if ( !(unsigned int)DrvQueryDisplayConfig(18LL, (__int64)&v7, v1, 0LL, v6) )
      {
        v3 = 0;
        if ( v7 )
        {
          while ( 1 )
          {
            v4 = 216LL * v3;
            if ( *(_DWORD *)&v2[v4 + 116] || *(_DWORD *)&v2[v4 + 120] )
            {
              break;
            }
            if ( ++v3 >= v7 )
            {
              goto LABEL_11;
            }
          }
          v0 = 1;
        }
      }
LABEL_11:
      Win32FreePool(v2);
    }
  }
  return v0;
}
