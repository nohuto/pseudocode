/*
 * XREFs of ?SetReferenceProperty@CKeyframeAnimationMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?ReleaseWeakReference@CApplicationChannel@DirectComposition@@QEAAXPEAVCWeakReferenceBase@2@@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@KAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64_&_
 */

__int64 __fastcall DirectComposition::CKeyframeAnimationMarshaler::SetReferenceProperty(
        DirectComposition::CKeyframeAnimationMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  int v8; // esi
  __int64 v9; // rax
  __int64 v10; // rdx
  struct DirectComposition::CResourceMarshaler *v11; // rax
  __int64 UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64; // rdi
  NSInstrumentation::CLeakTrackingAllocator *v13; // rsi
  int v14; // eax
  struct DirectComposition::CWeakReferenceBase *v15; // rdx
  bool *v16; // rax
  __int64 result; // rax
  unsigned int v18; // ebx
  __int64 v19; // rax
  bool *v20; // rax
  _QWORD *v21; // rax
  int v22; // ecx
  bool *v23; // rcx
  _QWORD *Pool2; // rax
  bool *v25; // rcx
  ULONG Tag; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v27[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h] BYREF
  SIZE_T Buffer[2]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v30[3]; // [rsp+90h] [rbp-78h] BYREF
  __m128i BackTrace[10]; // [rsp+A8h] [rbp-60h] BYREF
  char v32; // [rsp+188h] [rbp+80h] BYREF

  if ( a3 == 12 )
  {
    v18 = 0;
    if ( a4 && (v19 = *((unsigned int *)a4 + 9), (unsigned int)v19 < 0xCE) )
    {
      while ( (_DWORD)v19 != 169 )
      {
        LODWORD(v19) = dword_1C024C230[v19];
        if ( (unsigned int)v19 >= 0xCE )
        {
          return (unsigned int)-1073741811;
        }
      }
      if ( a4 != *((struct DirectComposition::CResourceMarshaler **)this + 16) )
      {
        DirectComposition::CResourceMarshaler::AddRef(a4);
        DirectComposition::CApplicationChannel::ReleaseResource(
          a2,
          *((struct DirectComposition::CResourceMarshaler **)this + 16));
        v20 = a5;
        *((_QWORD *)this + 16) = a4;
        *((_DWORD *)this + 4) &= ~0x800u;
        *v20 = 1;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
    return v18;
  }
  else
  {
    if ( a3 == 25 )
    {
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               a2,
               (struct DirectComposition::CResourceMarshaler **)this + 20,
               (unsigned int *)a4,
               1,
               2,
               (int *)this + 4,
               2048,
               1,
               a5);
    }
    if ( a3 != 26 )
    {
      if ( a3 == 2 )
      {
        v8 = 0;
        if ( !a4 )
        {
          goto LABEL_10;
        }
        v9 = *((unsigned int *)a4 + 9);
        if ( (unsigned int)v9 < 0xCE )
        {
          while ( (_DWORD)v9 != 147 )
          {
            LODWORD(v9) = dword_1C024C230[v9];
            if ( (unsigned int)v9 >= 0xCE )
            {
              return (unsigned int)-1073741811;
            }
          }
LABEL_10:
          v10 = *((_QWORD *)this + 9);
          if ( v10 )
          {
            v11 = *(struct DirectComposition::CResourceMarshaler **)(v10 + 16);
          }
          else
          {
            v11 = 0LL;
          }
          if ( a4 == v11 )
          {
            if ( v10 && !v11 )
            {
              DirectComposition::CApplicationChannel::ReleaseWeakReference(
                a2,
                (struct DirectComposition::CWeakReferenceBase *)v10);
              v25 = a5;
              *((_QWORD *)this + 9) = 0LL;
              *((_DWORD *)this + 4) &= ~0x40u;
              *v25 = 1;
            }
            return (unsigned int)v8;
          }
          UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 = 0LL;
          if ( !a4 )
          {
            goto LABEL_22;
          }
          if ( (*((_DWORD *)a4 + 4) & 4) != 0 )
          {
            v30[0] = a4;
            v30[1] = 0LL;
            v21 = RtlLookupElementGenericTable((PRTL_GENERIC_TABLE)((char *)a2 + 264), v30);
            if ( v21 )
            {
              UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 = v21[1];
            }
            v22 = *(_DWORD *)(UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 + 8);
            *(_DWORD *)(UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 + 8) = v22 + 1;
            if ( v22 == -1 )
            {
              *(_DWORD *)(UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 + 8) = -1;
              return (unsigned int)-1071775485;
            }
LABEL_21:
            if ( v8 >= 0 )
            {
LABEL_22:
              v15 = (struct DirectComposition::CWeakReferenceBase *)*((_QWORD *)this + 9);
              if ( v15 )
              {
                DirectComposition::CApplicationChannel::ReleaseWeakReference(a2, v15);
              }
              v16 = a5;
              *((_QWORD *)this + 9) = UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64;
              *((_DWORD *)this + 4) &= ~0x40u;
              *v16 = 1;
            }
            return (unsigned int)v8;
          }
          v13 = gpLeakTrackingAllocator;
          Tag = 1920418628;
          v28 = 260LL;
          Buffer[0] = 24LL;
          v14 = *(_DWORD *)gpLeakTrackingAllocator;
          if ( *(_DWORD *)gpLeakTrackingAllocator )
          {
            if ( v14 != 1 )
            {
              if ( v14 != 2 )
              {
                goto LABEL_54;
              }
              v27[0] = 0LL;
              if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1920418628, v27) )
              {
                v27[0] = (unsigned __int64)&v28;
                v27[1] = (unsigned __int64)&Tag;
                UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64___((__int64)v13, (__int64)v27, Buffer);
                goto LABEL_18;
              }
              UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 = (__int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x28uLL, 'rwCD');
              if ( !UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 )
              {
                goto LABEL_54;
              }
              _InterlockedIncrement64((volatile signed __int64 *)v13 + 16);
              NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
              if ( (unsigned __int64)(UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 & 0xFFF)
                 + 16 < 0x1000 )
              {
                if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                       (__int64)v13,
                       (unsigned __int64 *)UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64,
                       v27[0],
                       BackTrace) )
                {
                  UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 += 16LL;
                  goto LABEL_18;
                }
              }
              else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                          (__int64)v13,
                          UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64,
                          v27[0],
                          BackTrace) )
              {
                goto LABEL_19;
              }
              _InterlockedIncrement64((volatile signed __int64 *)v13 + 17);
              _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64);
              goto LABEL_54;
            }
            if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
                    gpLeakTrackingAllocator,
                    0x72774344u) )
            {
              goto LABEL_54;
            }
            Pool2 = ExAllocatePool2((POOL_FLAGS)(v28 & 0xFFFFFFFFFFFFFFFCuLL | 1), 0x28uLL, Tag);
            UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 = (__int64)Pool2;
            if ( !Pool2
              || (_InterlockedIncrement64((volatile signed __int64 *)v13 + 14),
                  *Pool2 = 1920418628LL,
                  UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 = (__int64)(Pool2 + 2),
                  Pool2 == (_QWORD *)-16LL) )
            {
              NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                *((NSInstrumentation::CPointerHashTable **)v13 + 1),
                0x72774344uLL);
            }
          }
          else
          {
            UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 = (__int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x18uLL, 'rwCD');
            if ( UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 )
            {
              _InterlockedIncrement64((volatile signed __int64 *)v13 + 14);
            }
          }
LABEL_18:
          if ( UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 )
          {
LABEL_19:
            *(_QWORD *)(UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 + 16) = a4;
            *(_DWORD *)(UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 + 8) = 1;
            Buffer[0] = (SIZE_T)a4;
            Buffer[1] = UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64;
            if ( RtlInsertElementGenericTable((PRTL_GENERIC_TABLE)((char *)a2 + 264), Buffer, 0x10u, 0LL) )
            {
              *((_DWORD *)a4 + 4) |= 4u;
              v8 = 0;
              goto LABEL_21;
            }
            v8 = -1073741801;
            NSInstrumentation::CLeakTrackingAllocator::Free(
              gpLeakTrackingAllocator,
              (char *)UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64);
            goto LABEL_55;
          }
LABEL_54:
          v8 = -1073741801;
LABEL_55:
          UntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64 = 0LL;
          goto LABEL_21;
        }
      }
      return (unsigned int)-1073741811;
    }
    v32 = 0;
    result = DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               a2,
               (struct DirectComposition::CResourceMarshaler **)this + 17,
               (unsigned int *)a4,
               0,
               169,
               (int *)this + 4,
               2048,
               1,
               &v32);
    if ( v32 )
    {
      v23 = a5;
      *((_BYTE *)this + 296) |= 1u;
      *v23 = 1;
    }
  }
  return result;
}
