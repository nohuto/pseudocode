/*
 * XREFs of ?PmUpdatePartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C00034F0
 * Callers:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0002FB4 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 * Callees:
 *     ?PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@@Z @ 0x1C0003820 (-PmUpdatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORM.c)
 *     ?PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_INFORMATION_EX@@PEAPEAU_PARTITION_EXTENSION@@@Z @ 0x1C00201A4 (-PmCreatePartition@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@KPEAU_PARTITION_.c)
 */

__int64 __fastcall PmUpdatePartitions(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2)
{
  DWORD PartitionCount; // eax
  DWORD i; // r8d
  __int64 v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // r12
  _QWORD *v9; // r14
  _QWORD *v10; // rdi
  DWORD v11; // ebx
  DWORD v12; // r11d
  unsigned int v13; // r9d
  _PARTITION_INFORMATION_EX::$41520227951B374488E85ABED149FDD2 *p_Mbr; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v15; // r8
  struct _PARTITION_INFORMATION_EX *v16; // r10
  __int64 v17; // rcx
  KIRQL v18; // al
  __int64 v19; // rdx
  int v20; // edi
  unsigned int v21; // ebp
  PARTITION_INFORMATION_EX *v22; // rbx
  PARTITION_STYLE PartitionStyle; // edx
  __int64 v24; // rax
  BYTE PartitionType; // al
  _QWORD *v27; // rcx
  DWORD PartitionNumber; // eax
  struct _PARTITION_EXTENSION *v29; // r15
  _QWORD *v30; // r14
  PARTITION_INFORMATION_EX *v31; // rcx
  PARTITION_INFORMATION_EX *v32; // rdx
  KIRQL v33; // al
  _QWORD *v34; // r8
  _QWORD *v35; // rdx
  struct _PARTITION_EXTENSION *v36; // [rsp+60h] [rbp+8h] BYREF

  PartitionCount = a2->PartitionCount;
  v36 = 0LL;
  for ( i = 0; i < PartitionCount; PartitionCount = a2->PartitionCount )
  {
    v6 = i++;
    v7 = v6;
    a2->PartitionEntry[v7].PartitionNumber = 0;
    a2->PartitionEntry[v7].PartitionStyle = a2->PartitionStyle;
  }
  v8 = (_QWORD *)((char *)a1 + 896);
  v9 = (_QWORD *)*((_QWORD *)a1 + 112);
  if ( (_QWORD *)*v8 != v8 )
  {
    while ( 1 )
    {
      v10 = v9 - 18;
      if ( (*(_DWORD *)(v9 - 13) & 4) != 0 )
        goto LABEL_23;
      v11 = a2->PartitionCount;
      v12 = 0;
      v13 = 0;
      if ( !v11 )
      {
LABEL_14:
        v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
        *((_DWORD *)v10 + 10) |= 4u;
        *((_DWORD *)v10 + 40) = 0;
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v18);
        goto LABEL_23;
      }
      p_Mbr = (_PARTITION_INFORMATION_EX::$41520227951B374488E85ABED149FDD2 *)&a2->PartitionEntry[0].Mbr;
      while ( 1 )
      {
        v15 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)*(unsigned int *)&p_Mbr[-1].Gpt.Name[20];
        v16 = (struct _PARTITION_INFORMATION_EX *)&p_Mbr[-1].Gpt.Name[20];
        if ( (_DWORD)v15 )
          break;
        if ( p_Mbr->Mbr.PartitionType && p_Mbr->Mbr.PartitionType != 15 && p_Mbr->Mbr.PartitionType != 5 )
          goto LABEL_12;
LABEL_13:
        ++v12;
        p_Mbr = (_PARTITION_INFORMATION_EX::$41520227951B374488E85ABED149FDD2 *)((char *)p_Mbr + 144);
        if ( v12 >= v11 )
          goto LABEL_14;
      }
      if ( (_DWORD)v15 == 1 )
      {
        v17 = *(_QWORD *)&p_Mbr->Mbr.PartitionType - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&p_Mbr->Mbr.PartitionType == *(_QWORD *)&GUID_NULL.Data1 )
          v17 = *(_QWORD *)p_Mbr->Gpt.PartitionType.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( !v17 )
          goto LABEL_13;
      }
LABEL_12:
      ++v13;
      if ( *(_DWORD *)&p_Mbr[-1].Gpt.Name[32]
        || *(_QWORD *)&p_Mbr[-1].Gpt.Name[24] != v10[22]
        || *(_QWORD *)&p_Mbr[-1].Gpt.Name[28] != v10[23] )
      {
        goto LABEL_13;
      }
      if ( (_DWORD)v15 == 1 && *((_DWORD *)v10 + 42) == 1 )
      {
        v19 = *(_QWORD *)&p_Mbr->Gpt.PartitionId.Data1 - v10[27];
        if ( !v19 )
          v19 = *(_QWORD *)p_Mbr->Gpt.PartitionId.Data4 - v10[28];
        if ( v19 )
          goto LABEL_13;
      }
      v16->PartitionNumber = *((_DWORD *)v10 + 48);
      PmUpdatePartition(a1, (struct _PARTITION_EXTENSION *)(v9 - 18), v15, v13, v16);
LABEL_23:
      v9 = (_QWORD *)*v9;
      if ( v9 == v8 )
      {
        PartitionCount = a2->PartitionCount;
        break;
      }
    }
  }
  v20 = 0;
  v21 = 0;
  if ( PartitionCount )
  {
    while ( 1 )
    {
      v22 = &a2->PartitionEntry[v20];
      PartitionStyle = v22->PartitionStyle;
      if ( v22->PartitionStyle == PARTITION_STYLE_MBR )
        break;
      if ( PartitionStyle != PARTITION_STYLE_GPT )
      {
        if ( PartitionStyle )
          goto LABEL_31;
LABEL_35:
        PartitionType = v22->Mbr.PartitionType;
        if ( PartitionType != 15 && PartitionType != 5 )
          goto LABEL_31;
        goto LABEL_32;
      }
      v24 = *(_QWORD *)&v22->Mbr.PartitionType - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v24 )
        v24 = *(_QWORD *)v22->Gpt.PartitionType.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v24 )
      {
LABEL_31:
        ++v21;
        if ( !v22->PartitionNumber )
        {
          for ( v22->PartitionNumber = 1; ; v22->PartitionNumber = PartitionNumber + 1 )
          {
            v27 = (_QWORD *)*v8;
            if ( (_QWORD *)*v8 == v8 )
              break;
            while ( 1 )
            {
              if ( (*(_DWORD *)(v27 - 13) & 4) == 0 )
              {
                PartitionNumber = v22->PartitionNumber;
                if ( *((_DWORD *)v27 + 12) == PartitionNumber )
                  break;
              }
              v27 = (_QWORD *)*v27;
              if ( v27 == v8 )
                goto LABEL_47;
            }
          }
LABEL_47:
          if ( (int)PmCreatePartition(a1, a2, v21, &a2->PartitionEntry[v20], &v36) < 0 )
          {
            v22->PartitionNumber = 0;
          }
          else
          {
            v29 = v36;
            if ( v22->PartitionLength.QuadPart )
            {
              v30 = (_QWORD *)*v8;
              if ( (_QWORD *)*v8 != v8 )
              {
                while ( 1 )
                {
                  if ( (*(_DWORD *)(v30 - 13) & 4) == 0 )
                  {
                    v31 = (PARTITION_INFORMATION_EX *)(v30 + 3);
                    if ( v22->StartingOffset.QuadPart <= v30[4] )
                    {
                      v32 = &a2->PartitionEntry[v20];
                    }
                    else
                    {
                      v32 = (PARTITION_INFORMATION_EX *)(v30 + 3);
                      v31 = &a2->PartitionEntry[v20];
                    }
                    if ( v32->PartitionLength.QuadPart > v31->StartingOffset.QuadPart - v32->StartingOffset.QuadPart )
                      break;
                  }
                  v30 = (_QWORD *)*v30;
                  if ( v30 == v8 )
                    goto LABEL_55;
                }
                *((_DWORD *)v36 + 10) |= 0x40u;
                v30 = (_QWORD *)*v30;
              }
            }
            else
            {
              *((_DWORD *)v36 + 10) |= 0x40u;
              v30 = v8;
            }
LABEL_55:
            v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
            v34 = (_QWORD *)v30[1];
            v35 = (_QWORD *)((char *)v29 + 144);
            if ( (_QWORD *)*v34 != v30 )
              __fastfail(3u);
            *v35 = v30;
            *((_QWORD *)v29 + 19) = v34;
            *v34 = v35;
            v30[1] = v35;
            KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v33);
          }
        }
      }
LABEL_32:
      if ( ++v20 >= a2->PartitionCount )
        return 0LL;
    }
    if ( !v22->Mbr.PartitionType )
      goto LABEL_32;
    goto LABEL_35;
  }
  return 0LL;
}
