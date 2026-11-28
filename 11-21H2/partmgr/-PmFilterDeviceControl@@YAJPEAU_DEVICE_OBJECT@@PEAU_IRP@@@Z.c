/*
 * XREFs of ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003E50
 * Callers:
 *     <none>
 * Callees:
 *     PmIoctlIsClustered @ 0x1C00027F4 (PmIoctlIsClustered.c)
 *     PmIoctlAreVolumesReady @ 0x1C0004584 (PmIoctlAreVolumesReady.c)
 *     PmIoctlReauctionDisk @ 0x1C000E380 (PmIoctlReauctionDisk.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C001CC04 (PmIoctlGetDriveLayoutEx.c)
 *     PmIoctlQueryProperty @ 0x1C001D220 (PmIoctlQueryProperty.c)
 *     PmIoctlGetClusterInfo @ 0x1C001D6C4 (PmIoctlGetClusterInfo.c)
 *     PmIoctlGetDiskAttributes @ 0x1C001D770 (PmIoctlGetDiskAttributes.c)
 *     PmIoctlGetPerformanceInfo @ 0x1C001D81C (PmIoctlGetPerformanceInfo.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001DCF0 (PmIoctlGetDriveGeometryEx.c)
 *     PmIoctlIsWritable @ 0x1C001DE84 (PmIoctlIsWritable.c)
 *     PmIoctlDsm @ 0x1C001DF1C (PmIoctlDsm.c)
 *     PmIoctlRedirect @ 0x1C001E010 (PmIoctlRedirect.c)
 *     PmIoctlPerformance @ 0x1C001E08C (PmIoctlPerformance.c)
 *     PmIoctlQueryDeviceState @ 0x1C001E450 (PmIoctlQueryDeviceState.c)
 *     PmEtwControlComplete @ 0x1C001EBB4 (PmEtwControlComplete.c)
 *     PmEtwControlStart @ 0x1C001EC2C (PmEtwControlStart.c)
 *     PmIoctlCreateDisk @ 0x1C001EF40 (PmIoctlCreateDisk.c)
 *     PmIoctlUpdateProperties @ 0x1C001F0AC (PmIoctlUpdateProperties.c)
 *     PmIoctlSetDriveLayoutEx @ 0x1C001F110 (PmIoctlSetDriveLayoutEx.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001F258 (PmIoctlSetDiskAttributes.c)
 *     PmIoctlCreateSpacesMetadata @ 0x1C001F6F4 (PmIoctlCreateSpacesMetadata.c)
 *     PmIoctlDeleteSpacesMetadata @ 0x1C001F818 (PmIoctlDeleteSpacesMetadata.c)
 *     PmIoctlGetSnapshotInfo @ 0x1C0023770 (PmIoctlGetSnapshotInfo.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0025250 (PmIoctlDeleteDriveLayout.c)
 *     PmIoctlGetDriveLayout @ 0x1C0025418 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfo @ 0x1C0025594 (PmIoctlGetPartitionInfo.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0025680 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetReliabilityInfo @ 0x1C00257D0 (PmIoctlGetReliabilityInfo.c)
 *     PmIoctlGrowPartition @ 0x1C0025944 (PmIoctlGrowPartition.c)
 *     PmIoctlPerformanceOff @ 0x1C002611C (PmIoctlPerformanceOff.c)
 *     PmIoctlQueryDiskSignature @ 0x1C002615C (PmIoctlQueryDiskSignature.c)
 *     PmIoctlResetReliabilityInfo @ 0x1C002621C (PmIoctlResetReliabilityInfo.c)
 *     PmIoctlResetSnapshotInfo @ 0x1C0026294 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetClusterInfo @ 0x1C0026310 (PmIoctlSetClusterInfo.c)
 *     PmIoctlSetDriveLayout @ 0x1C0026428 (PmIoctlSetDriveLayout.c)
 *     PmIoctlSetSnapshotInfo @ 0x1C00266DC (PmIoctlSetSnapshotInfo.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0026788 (PmIoctlUpdateDriveSize.c)
 */

__int64 __fastcall PmFilterDeviceControl(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r15
  __int64 v3; // rdi
  NTSTATUS v6; // eax
  unsigned __int32 v7; // r14d
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int DriveLayout; // eax
  unsigned int v14; // edi
  NTSTATUS Property; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // eax

  v2 = *((_QWORD *)a1 + 8);
  v3 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, File, 1u, 0x20u);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = *(_DWORD *)(v3 + 24);
    if ( v8 == 2954240 )
    {
      Property = PmIoctlQueryProperty(a1, a2);
LABEL_18:
      v14 = Property;
      goto LABEL_19;
    }
    if ( v8 >= 0x7C219 && v8 < 0x2D1400 )
    {
LABEL_21:
      ++*((_BYTE *)a2 + 67);
      *((_QWORD *)a2 + 23) += 72LL;
      Property = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
      goto LABEL_18;
    }
    if ( v8 <= 0x7C010 )
    {
      if ( v8 == 507920 )
      {
        DriveLayout = PmIoctlSetDriveLayout(a1, a2);
      }
      else if ( v8 <= 0x70060 )
      {
        if ( v8 == 458848 )
        {
          DriveLayout = PmIoctlPerformanceOff(a1);
        }
        else
        {
          if ( v8 <= 0x4D048 )
          {
            if ( v8 == 315464
              || (v29 = v8 - 315396) == 0
              || (v30 = v29 - 16) == 0
              || (v31 = v30 - 24) == 0
              || (v32 = v31 - 4) == 0
              || v32 == 20 )
            {
              Property = PmIoctlRedirect(a1, a2);
              goto LABEL_18;
            }
            goto LABEL_21;
          }
          v17 = v8 - 458784;
          if ( v17 )
          {
            v18 = v17 - 4;
            if ( v18 )
            {
              v19 = v18 - 36;
              if ( v19 )
              {
                if ( v19 != 8 )
                  goto LABEL_21;
                DriveLayout = PmIoctlGetDriveLayoutEx(a1, a2);
              }
              else
              {
                DriveLayout = PmIoctlGetPartitionInfoEx(a1, a2);
              }
            }
            else
            {
              DriveLayout = PmIoctlIsWritable(a1, a2);
            }
          }
          else
          {
            DriveLayout = PmIoctlPerformance(a1, a2);
          }
        }
      }
      else if ( v8 == 459300 )
      {
        DriveLayout = PmIoctlGetPerformanceInfo(a1, a2);
      }
      else if ( v8 > 0x70224 )
      {
        v25 = v8 - 475140;
        if ( v25 )
        {
          v26 = v25 - 8;
          if ( v26 )
          {
            v27 = v26 - 508;
            if ( v27 )
            {
              if ( v27 == 20 )
              {
                Property = PmIoctlAreVolumesReady(a1, a2);
                goto LABEL_18;
              }
              goto LABEL_21;
            }
            DriveLayout = PmIoctlGetSnapshotInfo(a1, a2);
          }
          else
          {
            DriveLayout = PmIoctlGetDriveLayout(a1, a2);
          }
        }
        else
        {
          DriveLayout = PmIoctlGetPartitionInfo(a1, a2);
        }
      }
      else
      {
        v9 = v8 - 458912;
        if ( v9 )
        {
          v10 = v9 - 80;
          if ( v10 )
          {
            v11 = v10 - 8;
            if ( v11 )
            {
              v12 = v11 - 72;
              if ( v12 )
              {
                if ( v12 != 212 )
                  goto LABEL_21;
                DriveLayout = PmIoctlGetClusterInfo(a1, a2);
              }
              else
              {
                DriveLayout = PmIoctlUpdateProperties(a1);
              }
            }
            else
            {
              DriveLayout = PmIoctlIsClustered((__int64)a1, a2, 0);
            }
          }
          else
          {
            DriveLayout = PmIoctlGetDiskAttributes(a1, a2);
          }
        }
        else
        {
          DriveLayout = PmIoctlGetDriveGeometryEx(a1, a2);
        }
      }
      goto LABEL_15;
    }
    if ( v8 > 0x2D9404 )
    {
      if ( v8 > 0x70C018 )
      {
        v34 = v8 - 7389212;
        if ( v34 )
        {
          v35 = v34 - 4;
          if ( v35 )
          {
            v37 = v35 - 4;
            if ( v37 )
            {
              if ( v37 != 12 )
                goto LABEL_21;
              v14 = -1073741637;
LABEL_16:
              *((_DWORD *)a2 + 12) = v14;
              IofCompleteRequest(a2, 0);
LABEL_19:
              IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, 0x20u);
              return v14;
            }
            DriveLayout = PmIoctlDeleteSpacesMetadata(a1);
          }
          else
          {
            DriveLayout = PmIoctlCreateSpacesMetadata(a1, a2);
          }
        }
        else
        {
          DriveLayout = PmIoctlReauctionDisk(a1);
        }
      }
      else if ( v8 == 7389208 )
      {
        DriveLayout = PmIoctlResetReliabilityInfo(a1);
      }
      else
      {
        v23 = v8 - 5636144;
        if ( v23 )
        {
          v24 = v23 - 1703904;
          if ( v24 )
          {
            v28 = v24 - 4;
            if ( v28 )
            {
              if ( v28 != 16372 )
                goto LABEL_21;
              DriveLayout = PmIoctlQueryDiskSignature(a1, a2);
            }
            else
            {
              DriveLayout = PmIoctlGetReliabilityInfo(a1, a2);
            }
          }
          else
          {
            DriveLayout = PmIoctlQueryDeviceState(a1, a2);
          }
        }
        else
        {
          DriveLayout = PmIoctlIsClustered((__int64)a1, a2, 1);
        }
      }
    }
    else
    {
      if ( v8 == 2987012 )
      {
        Property = PmIoctlDsm(a1, a2);
        goto LABEL_18;
      }
      if ( v8 <= 0x7C0F4 )
      {
        if ( v8 != 508148 )
        {
          v33 = v8 - 507988;
          if ( v33 )
          {
            v36 = v33 - 4;
            if ( v36 )
            {
              v38 = v36 - 12;
              if ( !v38 )
              {
                v14 = -1073741808;
                goto LABEL_16;
              }
              v39 = v38 - 100;
              if ( v39 )
              {
                if ( v39 != 8 )
                  goto LABEL_21;
                DriveLayout = PmIoctlGrowPartition(a1, a2);
              }
              else
              {
                DriveLayout = PmIoctlUpdateDriveSize(a1, a2);
              }
            }
            else
            {
              DriveLayout = PmIoctlCreateDisk(a1, a2);
            }
          }
          else
          {
            DriveLayout = PmIoctlSetDriveLayoutEx(a1, a2);
          }
          goto LABEL_15;
        }
        PmEtwControlStart(v2, a2);
        v40 = PmIoctlSetDiskAttributes(a1, a2);
LABEL_67:
        v14 = v40;
        PmEtwControlComplete(v2, a2, v40);
        goto LABEL_16;
      }
      v20 = v8 - 508160;
      if ( v20 )
      {
        v21 = v20 - 268;
        if ( v21 )
        {
          v22 = v21 - 4;
          if ( v22 )
          {
            if ( v22 != 8 )
              goto LABEL_21;
            PmEtwControlStart(v2, a2);
            v40 = PmIoctlSetClusterInfo(a1, a2);
            goto LABEL_67;
          }
          DriveLayout = PmIoctlResetSnapshotInfo(a1);
        }
        else
        {
          DriveLayout = PmIoctlSetSnapshotInfo(a1, a2);
        }
      }
      else
      {
        DriveLayout = PmIoctlDeleteDriveLayout(a1);
      }
    }
LABEL_15:
    v14 = DriveLayout;
    goto LABEL_16;
  }
  *((_DWORD *)a2 + 12) = v6;
  IofCompleteRequest(a2, 0);
  return v7;
}
