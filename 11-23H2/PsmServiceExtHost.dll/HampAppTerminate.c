/*
 * XREFs of ?HampAppTerminate@@YAJPEAU_HAM_APPLICATION@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@K@Z
 * Callers:
 *     ?HamSrvTerminateApplicationForBi@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEBGPEAXKW4_HAM_TERMINATE_REASON@@@Z
 * Callees:
 *     ?HampAppGetFirstHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_APPLICATION@@@Z
 *     ?HampAppGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampHostSnapshotAppend@@YAJPEAU_HAM_HOST_SNAPSHOT@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostSnapshotCleanup@@YAXPEAU_HAM_HOST_SNAPSHOT@@@Z
 *     ?HampHostSnapshotTerminate@@YAXPEAU_HAM_HOST_SNAPSHOT@@W4_HAM_TERMINATE_TYPE@@W4_HAM_TERMINATE_REASON@@PEAU_HAM_CLIENT_CONTEXT@@KK@Z
 */

__int64 __fastcall HampAppTerminate(struct _HAM_APPLICATION *a1, __int64 a2, int a3)
{
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  int v5; // edi
  struct _RM_HAM_ACTIVITY_HOST *v6; // rbx
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  for ( i = (struct _RM_HAM_ACTIVITY_HOST *)HampAppGetFirstHost(a1);
        ;
        i = (struct _RM_HAM_ACTIVITY_HOST *)HampAppGetNextHost(v6) )
  {
    v6 = i;
    if ( !i )
    {
      break;
    }
    v5 = HampHostSnapshotAppend((struct _HAM_HOST_SNAPSHOT *)&v8, i);
    if ( v5 < 0 )
    {
      goto LABEL_6;
    }
  }
  HampHostSnapshotTerminate((__int64)&v8, 3u, a3, 0LL, 0xFA0u, 0);
  v5 = 0;
LABEL_6:
  HampHostSnapshotCleanup((struct _HAM_HOST_SNAPSHOT *)&v8);
  return (unsigned int)v5;
}
