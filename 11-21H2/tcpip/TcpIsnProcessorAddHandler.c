/*
 * XREFs of TcpIsnProcessorAddHandler @ 0x1C0141E88
 * Callers:
 *     TcpProcessorAddHandler @ 0x1C012F70C (TcpProcessorAddHandler.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     WPP_SF_D @ 0x1C0129094 (WPP_SF_D.c)
 */

__int64 __fastcall TcpIsnProcessorAddHandler(unsigned int a1, int a2)
{
  int v2; // esi
  __int64 v3; // r15
  __int64 i; // rdi
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // r13
  __int64 Pool2; // rax
  PVOID *v11; // r14
  __int64 v12; // rbx
  _QWORD *v13; // r12
  __int64 v14; // rax
  __int64 *v15; // rdx
  __int64 v16; // r8
  PVOID *v17; // rbx
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a1;
  NewIrql = 0;
  switch ( a2 )
  {
    case 0:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_6ac529a3232e3ae3c521f0aac3dc21ff_Traceguids,
          a1);
      }
      RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &NewIrql);
      v7 = (__int64 *)AfIsnListHead;
      v8 = 0LL;
      while ( v7 != &AfIsnListHead )
      {
        v7 = (__int64 *)*v7;
        v8 = (unsigned int)(v8 + 1);
      }
      _InterlockedDecrement(&dword_1C02183D8);
      KeLowerIrql(NewIrql);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_6ac529a3232e3ae3c521f0aac3dc21ff_Traceguids,
          v8);
      }
      v9 = (unsigned int)v8;
      Pool2 = ExAllocatePool2(64LL, 8 * v8, 1232102228LL);
      v11 = (PVOID *)Pool2;
      if ( !Pool2 )
        return (unsigned int)-1073741801;
      LODWORD(v12) = 0;
      if ( (_DWORD)v8 )
      {
        v13 = (_QWORD *)Pool2;
        while ( v2 >= 0 )
        {
          v14 = ExAllocatePool2(64LL, 80LL, 1232102228LL);
          *v13 = v14;
          if ( v14 )
          {
            *(_DWORD *)v14 = 1732584193;
            *(_DWORD *)(v14 + 4) = -271733879;
            *(_DWORD *)(v14 + 8) = -1732584194;
            *(_DWORD *)(v14 + 12) = 271733878;
            *(_OWORD *)(v14 + 16) = Md5Buffer;
            *(_OWORD *)(v14 + 32) = xmmword_1C02183F0;
            *(_OWORD *)(v14 + 48) = xmmword_1C0218400;
            *(_OWORD *)(v14 + 64) = xmmword_1C0218410;
            *(_DWORD *)(v14 + 76) = 0;
            v2 = 0;
            *(_DWORD *)(v14 + 72) = 448;
          }
          else
          {
            v2 = -1073741801;
          }
          LODWORD(v12) = v12 + 1;
          ++v13;
          if ( (unsigned int)v12 >= (unsigned int)v8 )
          {
            if ( v2 < 0 )
              break;
            goto LABEL_48;
          }
        }
      }
      else
      {
LABEL_48:
        RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &NewIrql);
        v15 = (__int64 *)AfIsnListHead;
        while ( v15 != &AfIsnListHead )
        {
          v16 = v15[3];
          v15 = (__int64 *)*v15;
          if ( !*(_QWORD *)(v16 + 8 * v3) )
          {
            v12 = (unsigned int)(v12 - 1);
            *(_QWORD *)(v16 + 8 * v3) = v11[v12];
            v11[v12] = 0LL;
          }
        }
        _InterlockedDecrement(&dword_1C02183D8);
        KeLowerIrql(NewIrql);
        if ( !(_DWORD)v8 )
          goto LABEL_57;
      }
      v17 = v11;
      do
      {
        if ( *v17 )
          ExFreePoolWithTag(*v17, 0);
        ++v17;
        --v9;
      }
      while ( v9 );
LABEL_57:
      ExFreePoolWithTag(v11, 0x49706354u);
      return (unsigned int)v2;
    case 1:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_6ac529a3232e3ae3c521f0aac3dc21ff_Traceguids,
          a1);
      }
      return (unsigned int)v2;
    case 2:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_6ac529a3232e3ae3c521f0aac3dc21ff_Traceguids,
          a1);
      }
      RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &NewIrql);
      for ( i = AfIsnListHead; (__int64 *)i != &AfIsnListHead; i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(*(_QWORD *)(i + 24) + 8 * v3) )
        {
          v6 = *(_QWORD *)(i + 24);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xDu,
              (__int64)&WPP_6ac529a3232e3ae3c521f0aac3dc21ff_Traceguids,
              *(unsigned __int16 *)(i + 18));
            v6 = *(_QWORD *)(i + 24);
          }
          ExFreePoolWithTag(*(PVOID *)(v6 + 8 * v3), 0);
          *(_QWORD *)(*(_QWORD *)(i + 24) + 8 * v3) = 0LL;
        }
      }
      _InterlockedDecrement(&dword_1C02183D8);
      KeLowerIrql(NewIrql);
      return (unsigned int)v2;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_6ac529a3232e3ae3c521f0aac3dc21ff_Traceguids, a2);
  }
  return 3221225485LL;
}
