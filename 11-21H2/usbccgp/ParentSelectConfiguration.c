/*
 * XREFs of ParentSelectConfiguration @ 0x1C0027E40
 * Callers:
 *     StartParentFdo @ 0x1C0025080 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0006720 (WPP_RECORDER_SF_.c)
 *     SubmitUrb @ 0x1C0008CF0 (SubmitUrb.c)
 *     BuildSelectConfigUrb @ 0x1C0009F10 (BuildSelectConfigUrb.c)
 *     RecordStartFailData @ 0x1C000F078 (RecordStartFailData.c)
 *     memmove @ 0x1C000F840 (memmove.c)
 *     WPP_RECORDER_SF_D @ 0x1C0010D3C (WPP_RECORDER_SF_D_ea_1C0010D3C.c)
 */

__int64 __fastcall ParentSelectConfiguration(
        __int64 a1,
        unsigned __int16 *Src,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5)
{
  _FILE_OBJECT *v8; // rax
  int v9; // edx
  __int64 v10; // r8
  __int64 v11; // r9
  _FILE_OBJECT *v12; // r13
  signed int v13; // ebx
  _SECTION_OBJECT_POINTERS **p_SectionObjectPointer; // rdi
  unsigned int v15; // r15d
  _QWORD *v16; // r14
  __int64 v17; // rbp
  void *Pool2; // rax
  int v19; // edx
  int v21; // [rsp+20h] [rbp-38h]
  void *Srca; // [rsp+28h] [rbp-30h]
  size_t Size; // [rsp+30h] [rbp-28h]

  v8 = (_FILE_OBJECT *)BuildSelectConfigUrb(a1, (__int64)Src, a4, a5);
  v12 = v8;
  if ( v8 )
  {
    v13 = SubmitUrb(a1, v8, v10, v11, v21, 0);
    if ( v13 >= 0 )
    {
      p_SectionObjectPointer = &v12->SectionObjectPointer;
      *(_QWORD *)(a1 + 72) = v12->FsContext2;
      v15 = 0;
      if ( a5 )
      {
        v16 = (_QWORD *)(a4 + 8);
        while ( 1 )
        {
          v17 = *(unsigned __int16 *)p_SectionObjectPointer;
          Pool2 = (void *)ExAllocatePool2(64LL, v17, 1130525525LL);
          *v16 = Pool2;
          if ( !Pool2 )
            break;
          memmove(Pool2, p_SectionObjectPointer, (unsigned int)v17);
          p_SectionObjectPointer = (_SECTION_OBJECT_POINTERS **)((char *)p_SectionObjectPointer + v17);
          ++v15;
          v16 += 2;
          if ( v15 >= a5 )
            goto LABEL_17;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v19) = 2;
          WPP_RECORDER_SF_(
            *(_QWORD *)(a1 + 1368),
            v19,
            8,
            16,
            (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids);
        }
        LODWORD(Size) = 0;
        v13 = -1073741670;
        RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1347633993, 0LL, Size);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(Srca) = v13;
        WPP_RECORDER_SF_D(
          *(_QWORD *)(a1 + 1368),
          2u,
          8u,
          0xFu,
          (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids,
          Srca);
      }
      LODWORD(Size) = Src[1];
      RecordStartFailData(a1, v13, *(_DWORD *)(&v12->Size + 1), -1610612728, 1347633990, Src, Size);
    }
LABEL_17:
    ExFreePoolWithTag(v12, 0x43627355u);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1368), v9, 8, 14, (__int64)&WPP_4becaea15fdd3eb92bb45bb2e9556f9d_Traceguids);
    }
    LODWORD(Size) = 0;
    v13 = -1073741670;
    RecordStartFailData(a1, 0xC000009A, 0, -1610612731, 1347634005, 0LL, Size);
  }
  return (unsigned int)v13;
}
