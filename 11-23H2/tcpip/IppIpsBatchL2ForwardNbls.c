/*
 * XREFs of IppIpsBatchL2ForwardNbls @ 0x1C0196A8C
 * Callers:
 *     IppIpsL2ForwardPackets @ 0x1C0197324 (IppIpsL2ForwardPackets.c)
 * Callees:
 *     Feature_Servicing_MirrorPropVirtual__private_IsEnabledDeviceUsage @ 0x1C00D3F14 (Feature_Servicing_MirrorPropVirtual__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppIpsBatchL2ForwardNbls(_QWORD *a1, __int64 a2, __int64 a3, int a4, char a5, __int64 a6)
{
  __int64 v7; // rdi
  _QWORD *v8; // rbx
  void (__fastcall *v9)(_QWORD, __int64, __int128 *); // rax
  _QWORD *v10; // rax
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF
  __int128 v12; // [rsp+40h] [rbp-10h]

  if ( a1 )
  {
    v7 = a2;
    v8 = a1;
    v9 = *(void (__fastcall **)(_QWORD, __int64, __int128 *))(*(_QWORD *)(*(_QWORD *)(a2 + 120) + 24LL) + 64LL);
    if ( v9 )
    {
      HIDWORD(v11) = 0;
      *(_QWORD *)&v11 = a1;
      if ( a5 )
        DWORD2(v11) = a4;
      else
        *((_QWORD *)&v11 + 1) = a6 + 8;
      LOBYTE(a2) = 1;
      v9(*(_QWORD *)(a3 + 32), a2, &v11);
    }
    else
    {
      v11 = 0LL;
      v10 = a1;
      v12 = 0LL;
      do
      {
        v8 = (_QWORD *)*v8;
        *v10 = 0LL;
        *(_QWORD *)&v11 = 0LL;
        *((_QWORD *)&v11 + 1) = v10;
        if ( a5 )
        {
          if ( (unsigned int)Feature_Servicing_MirrorPropVirtual__private_IsEnabledDeviceUsage() )
            *(_QWORD *)&v12 = 0LL;
          else
            LODWORD(v12) = 1;
        }
        else
        {
          *(_QWORD *)&v12 = a6 + 8;
        }
        LOBYTE(a2) = 1;
        (*(void (__fastcall **)(_QWORD, __int64, __int128 *))(*(_QWORD *)(*(_QWORD *)(v7 + 120) + 24LL) + 56LL))(
          *(_QWORD *)(a3 + 32),
          a2,
          &v11);
        v10 = v8;
      }
      while ( v8 );
    }
  }
}
