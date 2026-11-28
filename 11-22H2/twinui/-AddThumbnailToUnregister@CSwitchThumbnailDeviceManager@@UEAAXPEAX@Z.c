/*
 * XREFs of ?AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UEAAXPEAX@Z @ 0x180102A20
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180100480 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

void __fastcall CSwitchThumbnailDeviceManager::AddThumbnailToUnregister(
        CSwitchThumbnailDeviceManager *this,
        void *a2,
        void *a3)
{
  _QWORD *v3; // rbx
  __int64 v5; // rdx
  _QWORD *v6; // rdx

  v3 = (_QWORD *)((char *)this + 104);
  v5 = *((_QWORD *)this + 14);
  if ( v5 == *((_QWORD *)this + 16)
    && (int)CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
              (__int64)this + 104,
              v5 + 1,
              a3) < 0 )
  {
    DwmUnregisterThumbnail(a2);
  }
  else
  {
    v6 = (_QWORD *)(*v3 + 8 * v3[1]++);
    if ( v6 )
      *v6 = a2;
  }
}
