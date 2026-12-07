/*
 * XREFs of ?CreateConnection@CConnectionNode@@QEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@@Z
 * Callers:
 *     ?CreateConnection@CDeviceGraphObjectCache@@UEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEA_K@Z
 * Callees:
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?CalculateAlignmentMask@@YAIPEBU_UNCOMPRESSEDAUDIOFORMAT@@@Z
 *     ?GetAudioFormat@@YAXPEAUIAudioMediaType@@PEAU_UNCOMPRESSEDAUDIOFORMAT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::lambda_call__lambda_4077c0e74b282fea5d37049cc4734ddb___::_lambda_call__lambda_4077c0e74b282fea5d37049cc4734ddb___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConnectionNode::CreateConnection(
        CConnectionNode *this,
        struct APO_CONNECTION_DESCRIPTOR *a2,
        struct IDeviceGraphObjectCache *a3)
{
  void *v6; // rax
  __int64 v7; // r8
  PVOID v8; // rax
  int v9; // eax
  int v10; // r9d
  int v11; // r10d
  int v13; // eax
  unsigned int v14; // edi
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17[2]; // [rsp+20h] [rbp-18h] BYREF
  char v18; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  GetAudioFormat(a2->pFormat, (struct _UNCOMPRESSEDAUDIOFORMAT *)((char *)this + 24));
  v6 = (void *)AERTGetDLLRTHeap();
  v8 = AERTAllocate(0x28uLL, v6, v7);
  *((_QWORD *)this + 13) = v8;
  if ( v8 )
  {
    *(_QWORD *)v17 = this;
    v18 = 1;
    *((_OWORD *)this + 4) = *(_OWORD *)&a2->Type;
    *((_OWORD *)this + 5) = *(_OWORD *)&a2->u32MaxFrameCount;
    *((_QWORD *)this + 12) = *(_QWORD *)&a2->u32Signature;
    if ( *((_QWORD *)this + 9) )
    {
      v9 = CalculateAlignmentMask((const struct _UNCOMPRESSEDAUDIOFORMAT *)((char *)this + 24));
      if ( (v9 & v11) == 0 )
      {
LABEL_4:
        *((_DWORD *)this + 16) = v10;
        **((_QWORD **)this + 13) = *((_QWORD *)this + 9);
        *(_DWORD *)(*((_QWORD *)this + 13) + 8LL) = 0;
        *(_DWORD *)(*((_QWORD *)this + 13) + 16LL) = 1094930505;
        *(_QWORD *)(*((_QWORD *)this + 13) + 24LL) = 0LL;
        *(_DWORD *)(*((_QWORD *)this + 13) + 32LL) = 0;
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 8LL))(*((_QWORD *)this + 11));
        return 0LL;
      }
      v14 = -2147467261;
      v15 = 2147500035LL;
      v16 = 131LL;
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(struct IDeviceGraphObjectCache *, char *, char *))(*(_QWORD *)a3 + 40LL))(
              a3,
              (char *)this + 64,
              (char *)this + 144);
      v14 = v13;
      if ( v13 >= 0 )
      {
        v10 = 0;
        goto LABEL_4;
      }
      v15 = (unsigned int)v13;
      v16 = 124LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"avcore\\audiocore\\engine\\core\\objectcache\\devicegraphobjects.cpp",
      (const char *)v15);
    wil::details::lambda_call__lambda_4077c0e74b282fea5d37049cc4734ddb___::_lambda_call__lambda_4077c0e74b282fea5d37049cc4734ddb___(v17);
    return v14;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      116LL,
      (__int64)"avcore\\audiocore\\engine\\core\\objectcache\\devicegraphobjects.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
