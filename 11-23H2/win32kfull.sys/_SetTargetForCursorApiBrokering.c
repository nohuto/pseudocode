/*
 * XREFs of ?_SetTargetForCursorApiBrokering@@YAXPEAUtagTHREADINFO@@0@Z
 * Callers:
 *     NtUserSetTargetForResourceBrokering
 * Callees:
 *     Feature_2663546171__private_IsEnabledDeviceUsage
 */

void __fastcall _SetTargetForCursorApiBrokering(struct tagTHREADINFO *a1, struct tagTHREADINFO *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  if ( a2 )
  {
    if ( (unsigned int)Feature_2663546171__private_IsEnabledDeviceUsage() )
    {
      v5 = *((_QWORD *)a1 + 191);
      if ( v5 )
      {
        *(_QWORD *)(v5 + 1528) = 0LL;
        *(_DWORD *)(*((_QWORD *)a1 + 191) + 1280LL) &= ~0x8000000u;
      }
      v6 = *((_QWORD *)a2 + 191);
      if ( v6 )
      {
        *(_QWORD *)(v6 + 1528) = 0LL;
        *(_DWORD *)(*((_QWORD *)a2 + 191) + 1280LL) &= ~0x8000000u;
      }
    }
    *((_DWORD *)a1 + 320) |= 0x8000000u;
    *((_QWORD *)a1 + 191) = a2;
    *((_DWORD *)a2 + 320) &= ~0x8000000u;
    *((_QWORD *)a2 + 191) = a1;
  }
  else
  {
    v4 = *((_QWORD *)a1 + 191);
    if ( v4 )
    {
      *(_QWORD *)(v4 + 1528) = 0LL;
      *((_QWORD *)a1 + 191) = 0LL;
    }
    *((_DWORD *)a1 + 320) &= ~0x8000000u;
  }
}
