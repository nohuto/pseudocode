/*
 * XREFs of TcpIsnProcessorAddHandler
 * Callers:
 *     TcpProcessorAddHandler
 * Callees:
 *     RtlAcquireReadLock
 *     WPP_SF_d
 */

__int64 __fastcall TcpIsnProcessorAddHandler(unsigned int a1, int a2)
{
  int v2; // esi
  __int64 v3; // r15
  __int64 i; // rdi
  __int64 *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // r13
  PVOID *Pool2; // rax
  PVOID *v10; // r14
  __int64 v11; // rbx
  PVOID *v12; // r12
  _DWORD *v13; // rax
  __int64 *v14; // rdx
  __int64 v15; // r8
  PVOID *v16; // rbx
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a1;
  NewIrql = 0;
  switch ( a2 )
  {
    case 0:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_6ac529a3232e3ae3c521f0aac3dc21ff_Traceguids, a1);
      }
      RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &NewIrql);
      v6 = (__int64 *)AfIsnListHead;
      v7 = 0LL;
      while ( v6 != &AfIsnListHead )
      {
        v6 = (__int64 *)*v6;
        v7 = (unsigned int)(v7 + 1);
      }
      _InterlockedDecrement(&dword_1C0221BF8);
      KeLowerIrql(NewIrql);
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_6ac529a3232e3ae3c521f0aac3dc21ff_Traceguids, v7);
      }
      v8 = (unsigned int)v7;
      Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v7, 'IpcT');
      v10 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      LODWORD(v11) = 0;
      if ( (_DWORD)v7 )
      {
        v12 = Pool2;
        while ( v2 >= 0 )
        {
          v13 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'IpcT');
          *v12 = v13;
          if ( v13 )
          {
            *v13 = 1732584193;
            v13[1] = -271733879;
            v13[2] = -1732584194;
            v13[3] = 271733878;
            *((_OWORD *)v13 + 1) = Md5Buffer;
            *((_OWORD *)v13 + 2) = xmmword_1C0221C10;
            *((_OWORD *)v13 + 3) = xmmword_1C0221C20;
            *((_OWORD *)v13 + 4) = xmmword_1C0221C30;
            v13[19] = 0;
            v2 = 0;
            v13[18] = 448;
          }
          else
          {
            v2 = -1073741801;
          }
          LODWORD(v11) = v11 + 1;
          ++v12;
          if ( (unsigned int)v11 >= (unsigned int)v7 )
          {
            if ( v2 < 0 )
            {
              break;
            }
            goto LABEL_48;
          }
        }
      }
      else
      {
LABEL_48:
        RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &NewIrql);
        v14 = (__int64 *)AfIsnListHead;
        while ( v14 != &AfIsnListHead )
        {
          v15 = v14[3];
          v14 = (__int64 *)*v14;
          if ( !*(_QWORD *)(v15 + 8 * v3) )
          {
            v11 = (unsigned int)(v11 - 1);
            *(_QWORD *)(v15 + 8 * v3) = v10[v11];
            v10[v11] = 0LL;
          }
        }
        _InterlockedDecrement(&dword_1C0221BF8);
        KeLowerIrql(NewIrql);
        if ( !(_DWORD)v7 )
        {
          goto LABEL_57;
        }
      }
      v16 = v10;
      do
      {
        if ( *v16 )
        {
          ExFreePoolWithTag(*v16, 0);
        }
        ++v16;
        --v8;
      }
      while ( v8 );
LABEL_57:
      ExFreePoolWithTag(v10, 'IpcT');
      return (unsigned int)v2;
    case 1:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_6ac529a3232e3ae3c521f0aac3dc21ff_Traceguids, a1);
      }
      return (unsigned int)v2;
    case 2:
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 4u
        && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
      {
        WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_6ac529a3232e3ae3c521f0aac3dc21ff_Traceguids, a1);
      }
      RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &NewIrql);
      for ( i = AfIsnListHead; (__int64 *)i != &AfIsnListHead; i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(*(_QWORD *)(i + 24) + 8 * v3) )
        {
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && WPP_GLOBAL_Control->Level >= 4u
            && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
          {
            WPP_SF_d(
              WPP_GLOBAL_Control->Logger,
              0xDu,
              (__int64)&WPP_6ac529a3232e3ae3c521f0aac3dc21ff_Traceguids,
              *(unsigned __int16 *)(i + 18));
          }
          ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(i + 24) + 8 * v3), 0);
          *(_QWORD *)(*(_QWORD *)(i + 24) + 8 * v3) = 0LL;
        }
      }
      _InterlockedDecrement(&dword_1C0221BF8);
      KeLowerIrql(NewIrql);
      return (unsigned int)v2;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 3u
    && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_6ac529a3232e3ae3c521f0aac3dc21ff_Traceguids, a2);
  }
  return 3221225485LL;
}
