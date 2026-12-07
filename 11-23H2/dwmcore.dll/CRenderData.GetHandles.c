/*
 * XREFs of ?GetHandles@CRenderData@@AEAAJPEAVCResourceTable@@@Z
 * Callers:
 *     ?ProcessUpdate@CRenderData@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERDATA@@PEBXI@Z
 * Callees:
 *     ??$AddHandleToArrayAndReplace@VCResource@@@CResource@@IEAAJPEFAIW4MIL_RESOURCE_TYPE@@PEAV?$DynArray@PEAVCResource@@$00@@PEAVCResourceTable@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$00@@IEAAJIIPEBX@Z
 *     ?FlushData@CDataStreamWriter@@QEAAPEAU_LIST_ENTRY@@XZ
 *     ?GetFirstItemSafe@CDataBlockReader@@QEAAJPEAIPEAPEAX0@Z
 *     ?GetNextItemSafe@CDataBlockReader@@QEAAJPEAIPEAPEAX0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CRenderData::GetHandles(CRenderData *this, struct CResourceTable *a2)
{
  int v3; // r12d
  _QWORD *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // eax
  unsigned int v9; // edx
  int FirstItemSafe; // eax
  __int64 v11; // rcx
  unsigned int v12; // ebx
  unsigned int *v13; // rdi
  unsigned int v14; // eax
  signed __int32 v16; // eax
  __int64 v17; // rcx
  int v18; // edi
  unsigned int *v19; // rdi
  unsigned int *v20; // rdi
  DWORD v21; // r9d
  unsigned int v22; // [rsp+20h] [rbp-40h]
  __int64 *v23[6]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v24; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v25; // [rsp+B0h] [rbp+50h] BYREF
  void *v26; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 0;
  v5 = (_QWORD *)((char *)this + 136);
  v23[0] = (__int64 *)CDataStreamWriter::FlushData((CRenderData *)((char *)this + 72));
  v8 = *((_DWORD *)this + 40);
  v23[1] = 0LL;
  v24 = 0LL;
  v9 = v8 + 1;
  if ( v8 + 1 < v8 )
  {
    v18 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    v12 = -2147024362;
    goto LABEL_88;
  }
  if ( v9 <= *((_DWORD *)this + 39) )
  {
    *(_QWORD *)(*v5 + 8LL * v8) = 0LL;
    *((_DWORD *)this + 40) = v9;
    goto LABEL_4;
  }
  v16 = DynArrayImpl<1>::AddMultipleAndSet((unsigned __int64)this + 136, 8u, v7, &v24);
  v18 = v16;
  v12 = v16;
  if ( v16 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v17, 0LL, 0, v16, 0xC0u, 0LL);
LABEL_88:
    v21 = v18;
    v22 = 20;
    goto LABEL_89;
  }
LABEL_4:
  FirstItemSafe = CDataBlockReader::GetFirstItemSafe(v23, &v25, &v26, (unsigned int *)&v24);
  v12 = FirstItemSafe;
  if ( FirstItemSafe < 0 )
  {
    v22 = 23;
LABEL_66:
    v21 = FirstItemSafe;
LABEL_89:
    MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v21, v22, 0LL);
    return v12;
  }
  if ( !FirstItemSafe )
  {
    while ( 1 )
    {
      if ( v25 <= 0x1C0 )
      {
        switch ( v25 )
        {
          case 0x1C0u:
            if ( (unsigned int)v24 < 0x18 )
            {
              v12 = -2003303421;
              MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x88980403, 0x6Fu, 0LL);
              return v12;
            }
            FirstItemSafe = CResource::AddHandleToArrayAndReplace<CResource>(
                              this,
                              (unsigned int *)v26 + 1,
                              0x5Fu,
                              (unsigned __int64)this + 136,
                              (__int64)a2);
            v12 = FirstItemSafe;
            if ( FirstItemSafe < 0 )
            {
              v22 = 117;
              goto LABEL_66;
            }
            break;
          case 0x1BBu:
            if ( (unsigned int)v24 < 0xC )
            {
              v12 = -2003303421;
              MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x88980403, 0x27u, 0LL);
              return v12;
            }
            FirstItemSafe = CResource::AddHandleToArrayAndReplace<CResource>(
                              this,
                              (unsigned int *)v26 + 1,
                              0x55u,
                              (unsigned __int64)this + 136,
                              (__int64)a2);
            v12 = FirstItemSafe;
            if ( FirstItemSafe < 0 )
            {
              v22 = 45;
              goto LABEL_66;
            }
            break;
          case 0x1BCu:
            if ( (unsigned int)v24 < 0xC )
            {
              v12 = -2003303421;
              MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x88980403, 0x34u, 0LL);
              return v12;
            }
            v13 = (unsigned int *)v26;
            FirstItemSafe = CResource::AddHandleToArrayAndReplace<CResource>(
                              this,
                              (unsigned int *)v26 + 1,
                              0x5Fu,
                              (unsigned __int64)this + 136,
                              (__int64)a2);
            v12 = FirstItemSafe;
            if ( FirstItemSafe < 0 )
            {
              v22 = 58;
              goto LABEL_66;
            }
            FirstItemSafe = CResource::AddHandleToArrayAndReplace<CResource>(
                              this,
                              v13 + 2,
                              0x43u,
                              (unsigned __int64)this + 136,
                              (__int64)a2);
            v12 = FirstItemSafe;
            if ( FirstItemSafe < 0 )
            {
              v22 = 59;
              goto LABEL_66;
            }
            break;
          case 0x1BDu:
            if ( (unsigned int)v24 < 0x1C )
            {
              v12 = -2003303421;
              MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x88980403, 0x42u, 0LL);
              return v12;
            }
            v20 = (unsigned int *)v26;
            FirstItemSafe = CResource::AddHandleToArrayAndReplace<CResource>(
                              this,
                              (unsigned int *)v26 + 1,
                              0x43u,
                              (unsigned __int64)this + 136,
                              (__int64)a2);
            v12 = FirstItemSafe;
            if ( FirstItemSafe < 0 )
            {
              v22 = 72;
              goto LABEL_66;
            }
            FirstItemSafe = CResource::AddHandleToArrayAndReplace<CResource>(
                              this,
                              v20 + 2,
                              0x19u,
                              (unsigned __int64)this + 136,
                              (__int64)a2);
            v12 = FirstItemSafe;
            if ( FirstItemSafe < 0 )
            {
              v22 = 73;
              goto LABEL_66;
            }
            FirstItemSafe = CResource::AddHandleToArrayAndReplace<CResource>(
                              this,
                              v20 + 3,
                              0x19u,
                              (unsigned __int64)this + 136,
                              (__int64)a2);
            v12 = FirstItemSafe;
            if ( FirstItemSafe < 0 )
            {
              v22 = 74;
              goto LABEL_66;
            }
            FirstItemSafe = CResource::AddHandleToArrayAndReplace<CResource>(
                              this,
                              v20 + 4,
                              0x3Eu,
                              (unsigned __int64)this + 136,
                              (__int64)a2);
            v12 = FirstItemSafe;
            if ( FirstItemSafe < 0 )
            {
              v22 = 75;
              goto LABEL_66;
            }
            FirstItemSafe = CResource::AddHandleToArrayAndReplace<CResource>(
                              this,
                              v20 + 5,
                              0x3Eu,
                              (unsigned __int64)this + 136,
                              (__int64)a2);
            v12 = FirstItemSafe;
            if ( FirstItemSafe < 0 )
            {
              v22 = 76;
              goto LABEL_66;
            }
            FirstItemSafe = CResource::AddHandleToArrayAndReplace<CResource>(
                              this,
                              v20 + 6,
                              0x3Eu,
                              (unsigned __int64)this + 136,
                              (__int64)a2);
            v12 = FirstItemSafe;
            if ( FirstItemSafe < 0 )
            {
              v22 = 77;
              goto LABEL_66;
            }
            break;
          case 0x1BEu:
            if ( (unsigned int)v24 < 0x18 )
            {
              v12 = -2003303421;
              MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x88980403, 0x54u, 0LL);
              return v12;
            }
            FirstItemSafe = CResource::AddHandleToArrayAndReplace<CResource>(
                              this,
                              (unsigned int *)v26 + 1,
                              0x55u,
                              (unsigned __int64)this + 136,
                              (__int64)a2);
            v12 = FirstItemSafe;
            if ( FirstItemSafe < 0 )
            {
              v22 = 90;
              goto LABEL_66;
            }
            break;
          case 0x1BFu:
            if ( (unsigned int)v24 < 0xC )
            {
              v12 = -2003303421;
              MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x88980403, 0x61u, 0LL);
              return v12;
            }
            v19 = (unsigned int *)v26;
            FirstItemSafe = CResource::AddHandleToArrayAndReplace<CResource>(
                              this,
                              (unsigned int *)v26 + 1,
                              0x44u,
                              (unsigned __int64)this + 136,
                              (__int64)a2);
            v12 = FirstItemSafe;
            if ( FirstItemSafe < 0 )
            {
              v22 = 103;
              goto LABEL_66;
            }
            FirstItemSafe = CResource::AddHandleToArrayAndReplace<CResource>(
                              this,
                              v19 + 2,
                              0x55u,
                              (unsigned __int64)this + 136,
                              (__int64)a2);
            v12 = FirstItemSafe;
            if ( FirstItemSafe < 0 )
            {
              v22 = 104;
              goto LABEL_66;
            }
            break;
          default:
LABEL_83:
            v12 = -2003303421;
            MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x88980403, 0x21u, 0LL);
            return v12;
        }
      }
      else
      {
        switch ( v25 )
        {
          case 0x1C1u:
            if ( (unsigned int)v24 < 0x24 )
            {
              v12 = -2003303421;
              MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x88980403, 0x7Cu, 0LL);
              return v12;
            }
            break;
          case 0x1C2u:
            if ( (unsigned int)v24 < 0x24 )
            {
              v12 = -2003303421;
              MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x88980403, 0x83u, 0LL);
              return v12;
            }
            FirstItemSafe = CResource::AddHandleToArrayAndReplace<CResource>(
                              this,
                              (unsigned int *)v26 + 1,
                              0x55u,
                              (unsigned __int64)this + 136,
                              (__int64)a2);
            v12 = FirstItemSafe;
            if ( FirstItemSafe < 0 )
            {
              v22 = 137;
              goto LABEL_66;
            }
            break;
          case 0x1C3u:
            if ( (unsigned int)v24 < 8 )
            {
              v12 = -2003303421;
              MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x88980403, 0x90u, 0LL);
              return v12;
            }
            FirstItemSafe = CResource::AddHandleToArrayAndReplace<CResource>(
                              this,
                              (unsigned int *)v26 + 1,
                              0xC4u,
                              (unsigned __int64)this + 136,
                              (__int64)a2);
            v12 = FirstItemSafe;
            if ( FirstItemSafe < 0 )
            {
              v22 = 150;
              goto LABEL_66;
            }
            break;
          case 0x1C4u:
            if ( (unsigned int)v24 < 4 )
            {
              v12 = -2003303421;
              MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x88980403, 0x9Du, 0LL);
              return v12;
            }
            --v3;
            break;
          case 0x1C5u:
            if ( (unsigned int)v24 < 8 )
            {
              v12 = -2003303421;
              MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x88980403, 0xA6u, 0LL);
              return v12;
            }
            FirstItemSafe = CResource::AddHandleToArrayAndReplace<CResource>(
                              this,
                              (unsigned int *)v26 + 1,
                              0xBAu,
                              (unsigned __int64)this + 136,
                              (__int64)a2);
            v12 = FirstItemSafe;
            if ( FirstItemSafe < 0 )
            {
              v22 = 172;
              goto LABEL_66;
            }
            ++v3;
            break;
          default:
            goto LABEL_83;
        }
      }
      FirstItemSafe = CDataBlockReader::GetNextItemSafe((CDataBlockReader *)v23, &v25, &v26, (unsigned int *)&v24);
      v12 = FirstItemSafe;
      if ( FirstItemSafe < 0 )
      {
        break;
      }
      if ( FirstItemSafe )
      {
        goto LABEL_21;
      }
    }
    v22 = 180;
    goto LABEL_66;
  }
LABEL_21:
  v14 = 0;
  if ( v12 != 1 )
  {
    v14 = v12;
  }
  v12 = v14;
  if ( v3 )
  {
    v12 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, 0x88980403, 0xC2u, 0LL);
  }
  return v12;
}
