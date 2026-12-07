/*
 * XREFs of FsRtlpOplockBreakByCacheFlags
 * Callers:
 *     FsRtlCheckOplockEx2
 *     FsRtlCheckOplockForFsFilterCallback
 *     FsRtlCheckUpperOplock
 *     FsRtlOplockBreakH2
 *     FsRtlOplockBreakToNoneEx
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     FsRtlpCheckSharingAgainstOplockOwner
 *     FsRtlpClearOwner
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockKeysEqual
 *     FsRtlpOplockSendModernAppTermination
 *     FsRtlpReleaseIrpsWaitingForRH
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpWaitOnIrp
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall FsRtlpOplockBreakByCacheFlags(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        ACCESS_MASK *a7,
        unsigned __int16 *a8,
        __int64 a9,
        __int64 a10,
        void (__fastcall *a11)(__int64, __int64),
        __int64 a12,
        __int64 a13,
        void (__fastcall *a14)(__int128 *),
        _BYTE *a15,
        char *a16)
{
  IRP *v17; // r10
  __int64 v18; // r9
  __int64 v20; // r13
  unsigned int v21; // ebx
  char v22; // r8
  int v23; // r15d
  int *v24; // rsi
  int v25; // edi
  int v26; // eax
  struct _EVENT_DATA_DESCRIPTOR *v27; // rax
  unsigned __int8 *v28; // rdx
  int v29; // ecx
  unsigned int v30; // eax
  __int64 v31; // rax
  __int64 *v32; // r13
  int v33; // edx
  __int64 v34; // rax
  __int64 *v35; // r13
  __int64 *v36; // rax
  char v37; // al
  int v38; // eax
  struct _EVENT_DATA_DESCRIPTOR *v39; // rax
  char *v40; // rdx
  __int64 v41; // rax
  __int64 *v42; // r13
  struct _FILE_OBJECT **v43; // rcx
  int v44; // edx
  int v45; // eax
  unsigned __int16 v46; // cx
  int v47; // eax
  __int64 v48; // rax
  __int64 *v49; // rdi
  unsigned int v50; // eax
  unsigned int v51; // eax
  PIRP v52; // rdi
  PIRP v53; // rax
  struct _IRP *v54; // rcx
  PIRP v55; // rdi
  struct _IRP *v56; // rcx
  __int64 v57; // rdi
  __int64 v58; // rcx
  PIRP v59; // rdi
  struct _IRP *MasterIrp; // rdx
  int v61; // eax
  __int64 v62; // r9
  PIRP v63; // rdi
  _QWORD *v64; // rcx
  struct _IRP *v65; // rcx
  char v66; // cl
  int v67; // edx
  __int64 *v68; // rax
  __int64 *v69; // r13
  char v70; // al
  unsigned int v71; // eax
  __int64 *v72; // rdi
  __int64 v73; // rax
  __int64 *i; // r13
  __int64 v75; // rdx
  int v76; // eax
  int v77; // eax
  char v78; // al
  unsigned int v79; // eax
  int v80; // eax
  int v82; // [rsp+64h] [rbp-C34h] BYREF
  char v83; // [rsp+68h] [rbp-C30h]
  char v84; // [rsp+69h] [rbp-C2Fh]
  char v85; // [rsp+6Ah] [rbp-C2Eh]
  __int64 v86; // [rsp+70h] [rbp-C28h] BYREF
  char v87; // [rsp+78h] [rbp-C20h]
  int v88; // [rsp+7Ch] [rbp-C1Ch] BYREF
  IRP *v89; // [rsp+80h] [rbp-C18h] BYREF
  __int64 *v90; // [rsp+88h] [rbp-C10h]
  int v91; // [rsp+90h] [rbp-C08h] BYREF
  int v92; // [rsp+94h] [rbp-C04h] BYREF
  int v93; // [rsp+98h] [rbp-C00h] BYREF
  __int64 v94; // [rsp+A0h] [rbp-BF8h] BYREF
  int v95; // [rsp+A8h] [rbp-BF0h] BYREF
  __int64 **v96; // [rsp+B0h] [rbp-BE8h] BYREF
  int v97; // [rsp+B8h] [rbp-BE0h] BYREF
  int v98; // [rsp+BCh] [rbp-BDCh] BYREF
  int v99; // [rsp+C0h] [rbp-BD8h] BYREF
  int v100; // [rsp+C4h] [rbp-BD4h] BYREF
  int v101; // [rsp+C8h] [rbp-BD0h] BYREF
  int v102; // [rsp+CCh] [rbp-BCCh] BYREF
  int v103; // [rsp+D0h] [rbp-BC8h] BYREF
  int v104; // [rsp+D4h] [rbp-BC4h] BYREF
  int v105; // [rsp+D8h] [rbp-BC0h] BYREF
  int v106; // [rsp+DCh] [rbp-BBCh] BYREF
  int v107; // [rsp+E0h] [rbp-BB8h] BYREF
  int v108; // [rsp+E4h] [rbp-BB4h] BYREF
  int v109; // [rsp+E8h] [rbp-BB0h] BYREF
  int v110; // [rsp+ECh] [rbp-BACh] BYREF
  int v111; // [rsp+F0h] [rbp-BA8h] BYREF
  int v112; // [rsp+F4h] [rbp-BA4h] BYREF
  int v113; // [rsp+F8h] [rbp-BA0h] BYREF
  int v114; // [rsp+FCh] [rbp-B9Ch] BYREF
  int v115; // [rsp+100h] [rbp-B98h] BYREF
  int v116; // [rsp+104h] [rbp-B94h] BYREF
  int v117; // [rsp+108h] [rbp-B90h] BYREF
  int v118; // [rsp+10Ch] [rbp-B8Ch] BYREF
  int v119; // [rsp+110h] [rbp-B88h] BYREF
  int v120; // [rsp+114h] [rbp-B84h] BYREF
  int v121; // [rsp+118h] [rbp-B80h] BYREF
  int v122; // [rsp+11Ch] [rbp-B7Ch] BYREF
  int v123; // [rsp+120h] [rbp-B78h] BYREF
  int v124; // [rsp+124h] [rbp-B74h] BYREF
  int v125; // [rsp+128h] [rbp-B70h] BYREF
  int v126; // [rsp+12Ch] [rbp-B6Ch] BYREF
  int v127; // [rsp+130h] [rbp-B68h] BYREF
  int v128; // [rsp+134h] [rbp-B64h] BYREF
  int v129; // [rsp+138h] [rbp-B60h] BYREF
  int v130; // [rsp+13Ch] [rbp-B5Ch] BYREF
  int v131; // [rsp+140h] [rbp-B58h] BYREF
  int v132; // [rsp+144h] [rbp-B54h] BYREF
  int v133; // [rsp+148h] [rbp-B50h] BYREF
  int v134; // [rsp+14Ch] [rbp-B4Ch] BYREF
  int v135; // [rsp+150h] [rbp-B48h] BYREF
  int v136; // [rsp+154h] [rbp-B44h] BYREF
  int v137; // [rsp+158h] [rbp-B40h] BYREF
  int v138; // [rsp+15Ch] [rbp-B3Ch] BYREF
  int v139; // [rsp+160h] [rbp-B38h] BYREF
  int v140; // [rsp+164h] [rbp-B34h] BYREF
  int v141; // [rsp+168h] [rbp-B30h] BYREF
  int v142; // [rsp+16Ch] [rbp-B2Ch] BYREF
  int v143; // [rsp+170h] [rbp-B28h] BYREF
  int v144; // [rsp+174h] [rbp-B24h] BYREF
  int v145; // [rsp+178h] [rbp-B20h] BYREF
  int v146; // [rsp+17Ch] [rbp-B1Ch] BYREF
  int v147; // [rsp+180h] [rbp-B18h] BYREF
  int v148; // [rsp+184h] [rbp-B14h] BYREF
  int v149; // [rsp+188h] [rbp-B10h] BYREF
  int v150; // [rsp+18Ch] [rbp-B0Ch] BYREF
  int v151; // [rsp+190h] [rbp-B08h]
  int v152; // [rsp+194h] [rbp-B04h] BYREF
  int v153; // [rsp+198h] [rbp-B00h] BYREF
  int v154; // [rsp+19Ch] [rbp-AFCh] BYREF
  int v155; // [rsp+1A0h] [rbp-AF8h] BYREF
  int v156; // [rsp+1A4h] [rbp-AF4h] BYREF
  int v157; // [rsp+1A8h] [rbp-AF0h] BYREF
  int v158; // [rsp+1ACh] [rbp-AECh] BYREF
  int v159; // [rsp+1B0h] [rbp-AE8h] BYREF
  int v160; // [rsp+1B4h] [rbp-AE4h] BYREF
  int v161; // [rsp+1B8h] [rbp-AE0h] BYREF
  int v162; // [rsp+1BCh] [rbp-ADCh] BYREF
  int v163; // [rsp+1C0h] [rbp-AD8h] BYREF
  int v164; // [rsp+1C4h] [rbp-AD4h] BYREF
  int v165; // [rsp+1C8h] [rbp-AD0h] BYREF
  int v166; // [rsp+1CCh] [rbp-ACCh] BYREF
  int v167; // [rsp+1D0h] [rbp-AC8h] BYREF
  int v168; // [rsp+1D4h] [rbp-AC4h] BYREF
  struct _FILE_OBJECT **v169; // [rsp+1D8h] [rbp-AC0h] BYREF
  __int64 v170; // [rsp+1E0h] [rbp-AB8h] BYREF
  char *v171; // [rsp+1E8h] [rbp-AB0h] BYREF
  _BYTE *v172; // [rsp+1F0h] [rbp-AA8h] BYREF
  __int64 v173; // [rsp+1F8h] [rbp-AA0h] BYREF
  __int64 v174; // [rsp+200h] [rbp-A98h] BYREF
  __int64 v175; // [rsp+208h] [rbp-A90h] BYREF
  __int64 v176; // [rsp+210h] [rbp-A88h] BYREF
  __int64 v177; // [rsp+218h] [rbp-A80h] BYREF
  __int64 v178; // [rsp+220h] [rbp-A78h] BYREF
  __int64 v179; // [rsp+228h] [rbp-A70h] BYREF
  __int64 v180; // [rsp+230h] [rbp-A68h] BYREF
  __int64 v181; // [rsp+238h] [rbp-A60h] BYREF
  __int64 v182; // [rsp+240h] [rbp-A58h] BYREF
  __int64 v183; // [rsp+248h] [rbp-A50h] BYREF
  __int64 v184; // [rsp+250h] [rbp-A48h] BYREF
  __int64 v185; // [rsp+258h] [rbp-A40h] BYREF
  __int64 v186; // [rsp+260h] [rbp-A38h] BYREF
  __int64 v187; // [rsp+268h] [rbp-A30h] BYREF
  __int64 v188; // [rsp+270h] [rbp-A28h] BYREF
  __int64 v189; // [rsp+278h] [rbp-A20h] BYREF
  __int64 v190; // [rsp+280h] [rbp-A18h] BYREF
  __int64 v191; // [rsp+288h] [rbp-A10h] BYREF
  __int64 v192; // [rsp+290h] [rbp-A08h] BYREF
  __int128 v193; // [rsp+298h] [rbp-A00h] BYREF
  __int64 v194; // [rsp+2A8h] [rbp-9F0h]
  struct _EVENT_DATA_DESCRIPTOR v195[2]; // [rsp+2B0h] [rbp-9E8h] BYREF
  int *v196; // [rsp+2D0h] [rbp-9C8h]
  __int64 v197; // [rsp+2D8h] [rbp-9C0h]
  int *v198; // [rsp+2E0h] [rbp-9B8h]
  __int64 v199; // [rsp+2E8h] [rbp-9B0h]
  __int64 *v200; // [rsp+2F0h] [rbp-9A8h]
  __int64 v201; // [rsp+2F8h] [rbp-9A0h]
  int *v202; // [rsp+300h] [rbp-998h]
  __int64 v203; // [rsp+308h] [rbp-990h]
  struct _EVENT_DATA_DESCRIPTOR v204[2]; // [rsp+310h] [rbp-988h] BYREF
  int *v205; // [rsp+330h] [rbp-968h]
  __int64 v206; // [rsp+338h] [rbp-960h]
  int *v207; // [rsp+340h] [rbp-958h]
  __int64 v208; // [rsp+348h] [rbp-950h]
  __int64 *v209; // [rsp+350h] [rbp-948h]
  __int64 v210; // [rsp+358h] [rbp-940h]
  _QWORD *v211; // [rsp+360h] [rbp-938h]
  __int64 v212; // [rsp+368h] [rbp-930h]
  int *v213; // [rsp+370h] [rbp-928h]
  __int64 v214; // [rsp+378h] [rbp-920h]
  char v215; // [rsp+380h] [rbp-918h] BYREF
  int *v216; // [rsp+3A0h] [rbp-8F8h]
  __int64 v217; // [rsp+3A8h] [rbp-8F0h]
  int *v218; // [rsp+3B0h] [rbp-8E8h]
  __int64 v219; // [rsp+3B8h] [rbp-8E0h]
  int *v220; // [rsp+3C0h] [rbp-8D8h]
  __int64 v221; // [rsp+3C8h] [rbp-8D0h]
  __int64 *v222; // [rsp+3D0h] [rbp-8C8h]
  __int64 v223; // [rsp+3D8h] [rbp-8C0h]
  int *v224; // [rsp+3E0h] [rbp-8B8h]
  __int64 v225; // [rsp+3E8h] [rbp-8B0h]
  char v226; // [rsp+3F0h] [rbp-8A8h] BYREF
  __int64 ***v227; // [rsp+410h] [rbp-888h]
  __int64 v228; // [rsp+418h] [rbp-880h]
  __int64 *v229; // [rsp+420h] [rbp-878h]
  __int64 v230; // [rsp+428h] [rbp-870h]
  __int64 *v231; // [rsp+430h] [rbp-868h]
  __int64 v232; // [rsp+438h] [rbp-860h]
  __int64 *v233; // [rsp+440h] [rbp-858h]
  __int64 v234; // [rsp+448h] [rbp-850h]
  __int64 *v235; // [rsp+450h] [rbp-848h]
  __int64 v236; // [rsp+458h] [rbp-840h]
  char v237; // [rsp+460h] [rbp-838h] BYREF
  int *v238; // [rsp+480h] [rbp-818h]
  __int64 v239; // [rsp+488h] [rbp-810h]
  int *v240; // [rsp+490h] [rbp-808h]
  __int64 v241; // [rsp+498h] [rbp-800h]
  int *v242; // [rsp+4A0h] [rbp-7F8h]
  __int64 v243; // [rsp+4A8h] [rbp-7F0h]
  __int64 *v244; // [rsp+4B0h] [rbp-7E8h]
  __int64 v245; // [rsp+4B8h] [rbp-7E0h]
  int *v246; // [rsp+4C0h] [rbp-7D8h]
  __int64 v247; // [rsp+4C8h] [rbp-7D0h]
  char v248; // [rsp+4D0h] [rbp-7C8h] BYREF
  int *v249; // [rsp+4F0h] [rbp-7A8h]
  __int64 v250; // [rsp+4F8h] [rbp-7A0h]
  int *v251; // [rsp+500h] [rbp-798h]
  __int64 v252; // [rsp+508h] [rbp-790h]
  int *v253; // [rsp+510h] [rbp-788h]
  __int64 v254; // [rsp+518h] [rbp-780h]
  __int64 *v255; // [rsp+520h] [rbp-778h]
  __int64 v256; // [rsp+528h] [rbp-770h]
  int *v257; // [rsp+530h] [rbp-768h]
  __int64 v258; // [rsp+538h] [rbp-760h]
  char v259; // [rsp+540h] [rbp-758h] BYREF
  int *v260; // [rsp+560h] [rbp-738h]
  __int64 v261; // [rsp+568h] [rbp-730h]
  int *v262; // [rsp+570h] [rbp-728h]
  __int64 v263; // [rsp+578h] [rbp-720h]
  int *v264; // [rsp+580h] [rbp-718h]
  __int64 v265; // [rsp+588h] [rbp-710h]
  __int64 *v266; // [rsp+590h] [rbp-708h]
  __int64 v267; // [rsp+598h] [rbp-700h]
  int *v268; // [rsp+5A0h] [rbp-6F8h]
  __int64 v269; // [rsp+5A8h] [rbp-6F0h]
  char v270; // [rsp+5B0h] [rbp-6E8h] BYREF
  int *v271; // [rsp+5D0h] [rbp-6C8h]
  __int64 v272; // [rsp+5D8h] [rbp-6C0h]
  int *v273; // [rsp+5E0h] [rbp-6B8h]
  __int64 v274; // [rsp+5E8h] [rbp-6B0h]
  int *v275; // [rsp+5F0h] [rbp-6A8h]
  __int64 v276; // [rsp+5F8h] [rbp-6A0h]
  __int64 *v277; // [rsp+600h] [rbp-698h]
  __int64 v278; // [rsp+608h] [rbp-690h]
  int *v279; // [rsp+610h] [rbp-688h]
  __int64 v280; // [rsp+618h] [rbp-680h]
  char v281; // [rsp+620h] [rbp-678h] BYREF
  int *v282; // [rsp+640h] [rbp-658h]
  __int64 v283; // [rsp+648h] [rbp-650h]
  int *v284; // [rsp+650h] [rbp-648h]
  __int64 v285; // [rsp+658h] [rbp-640h]
  int *v286; // [rsp+660h] [rbp-638h]
  __int64 v287; // [rsp+668h] [rbp-630h]
  __int64 *v288; // [rsp+670h] [rbp-628h]
  __int64 v289; // [rsp+678h] [rbp-620h]
  int *v290; // [rsp+680h] [rbp-618h]
  __int64 v291; // [rsp+688h] [rbp-610h]
  char v292; // [rsp+690h] [rbp-608h] BYREF
  int *v293; // [rsp+6B0h] [rbp-5E8h]
  __int64 v294; // [rsp+6B8h] [rbp-5E0h]
  int *v295; // [rsp+6C0h] [rbp-5D8h]
  __int64 v296; // [rsp+6C8h] [rbp-5D0h]
  int *v297; // [rsp+6D0h] [rbp-5C8h]
  __int64 v298; // [rsp+6D8h] [rbp-5C0h]
  char **v299; // [rsp+6E0h] [rbp-5B8h]
  __int64 v300; // [rsp+6E8h] [rbp-5B0h]
  int *v301; // [rsp+6F0h] [rbp-5A8h]
  __int64 v302; // [rsp+6F8h] [rbp-5A0h]
  char v303; // [rsp+700h] [rbp-598h] BYREF
  int *v304; // [rsp+720h] [rbp-578h]
  __int64 v305; // [rsp+728h] [rbp-570h]
  int *v306; // [rsp+730h] [rbp-568h]
  __int64 v307; // [rsp+738h] [rbp-560h]
  int *v308; // [rsp+740h] [rbp-558h]
  __int64 v309; // [rsp+748h] [rbp-550h]
  _BYTE **v310; // [rsp+750h] [rbp-548h]
  __int64 v311; // [rsp+758h] [rbp-540h]
  int *v312; // [rsp+760h] [rbp-538h]
  __int64 v313; // [rsp+768h] [rbp-530h]
  struct _EVENT_DATA_DESCRIPTOR v314; // [rsp+770h] [rbp-528h] BYREF
  int *v315; // [rsp+790h] [rbp-508h]
  __int64 v316; // [rsp+798h] [rbp-500h]
  int *v317; // [rsp+7A0h] [rbp-4F8h]
  __int64 v318; // [rsp+7A8h] [rbp-4F0h]
  __int64 *v319; // [rsp+7B0h] [rbp-4E8h]
  __int64 v320; // [rsp+7B8h] [rbp-4E0h]
  int *v321; // [rsp+7C0h] [rbp-4D8h]
  __int64 v322; // [rsp+7C8h] [rbp-4D0h]
  struct _EVENT_DATA_DESCRIPTOR v323; // [rsp+7D0h] [rbp-4C8h] BYREF
  int *v324; // [rsp+7F0h] [rbp-4A8h]
  __int64 v325; // [rsp+7F8h] [rbp-4A0h]
  int *v326; // [rsp+800h] [rbp-498h]
  __int64 v327; // [rsp+808h] [rbp-490h]
  __int64 *v328; // [rsp+810h] [rbp-488h]
  __int64 v329; // [rsp+818h] [rbp-480h]
  int *v330; // [rsp+820h] [rbp-478h]
  __int64 v331; // [rsp+828h] [rbp-470h]
  struct _EVENT_DATA_DESCRIPTOR v332; // [rsp+830h] [rbp-468h] BYREF
  int *v333; // [rsp+850h] [rbp-448h]
  __int64 v334; // [rsp+858h] [rbp-440h]
  int *v335; // [rsp+860h] [rbp-438h]
  __int64 v336; // [rsp+868h] [rbp-430h]
  __int64 *v337; // [rsp+870h] [rbp-428h]
  __int64 v338; // [rsp+878h] [rbp-420h]
  int *v339; // [rsp+880h] [rbp-418h]
  __int64 v340; // [rsp+888h] [rbp-410h]
  struct _EVENT_DATA_DESCRIPTOR v341; // [rsp+890h] [rbp-408h] BYREF
  int *v342; // [rsp+8B0h] [rbp-3E8h]
  __int64 v343; // [rsp+8B8h] [rbp-3E0h]
  int *v344; // [rsp+8C0h] [rbp-3D8h]
  __int64 v345; // [rsp+8C8h] [rbp-3D0h]
  __int64 *v346; // [rsp+8D0h] [rbp-3C8h]
  __int64 v347; // [rsp+8D8h] [rbp-3C0h]
  int *v348; // [rsp+8E0h] [rbp-3B8h]
  __int64 v349; // [rsp+8E8h] [rbp-3B0h]
  struct _EVENT_DATA_DESCRIPTOR v350; // [rsp+8F0h] [rbp-3A8h] BYREF
  int *v351; // [rsp+910h] [rbp-388h]
  __int64 v352; // [rsp+918h] [rbp-380h]
  int *v353; // [rsp+920h] [rbp-378h]
  __int64 v354; // [rsp+928h] [rbp-370h]
  __int64 *v355; // [rsp+930h] [rbp-368h]
  __int64 v356; // [rsp+938h] [rbp-360h]
  int *v357; // [rsp+940h] [rbp-358h]
  __int64 v358; // [rsp+948h] [rbp-350h]
  struct _EVENT_DATA_DESCRIPTOR v359; // [rsp+950h] [rbp-348h] BYREF
  int *v360; // [rsp+970h] [rbp-328h]
  __int64 v361; // [rsp+978h] [rbp-320h]
  int *v362; // [rsp+980h] [rbp-318h]
  __int64 v363; // [rsp+988h] [rbp-310h]
  __int64 *v364; // [rsp+990h] [rbp-308h]
  __int64 v365; // [rsp+998h] [rbp-300h]
  int *v366; // [rsp+9A0h] [rbp-2F8h]
  __int64 v367; // [rsp+9A8h] [rbp-2F0h]
  struct _EVENT_DATA_DESCRIPTOR v368; // [rsp+9B0h] [rbp-2E8h] BYREF
  int *v369; // [rsp+9D0h] [rbp-2C8h]
  __int64 v370; // [rsp+9D8h] [rbp-2C0h]
  int *v371; // [rsp+9E0h] [rbp-2B8h]
  __int64 v372; // [rsp+9E8h] [rbp-2B0h]
  __int64 *v373; // [rsp+9F0h] [rbp-2A8h]
  __int64 v374; // [rsp+9F8h] [rbp-2A0h]
  int *v375; // [rsp+A00h] [rbp-298h]
  __int64 v376; // [rsp+A08h] [rbp-290h]
  struct _EVENT_DATA_DESCRIPTOR v377; // [rsp+A10h] [rbp-288h] BYREF
  int *v378; // [rsp+A30h] [rbp-268h]
  __int64 v379; // [rsp+A38h] [rbp-260h]
  int *v380; // [rsp+A40h] [rbp-258h]
  __int64 v381; // [rsp+A48h] [rbp-250h]
  struct _FILE_OBJECT ***v382; // [rsp+A50h] [rbp-248h]
  __int64 v383; // [rsp+A58h] [rbp-240h]
  int *v384; // [rsp+A60h] [rbp-238h]
  __int64 v385; // [rsp+A68h] [rbp-230h]
  struct _EVENT_DATA_DESCRIPTOR v386; // [rsp+A70h] [rbp-228h] BYREF
  int *v387; // [rsp+A90h] [rbp-208h]
  __int64 v388; // [rsp+A98h] [rbp-200h]
  int *v389; // [rsp+AA0h] [rbp-1F8h]
  __int64 v390; // [rsp+AA8h] [rbp-1F0h]
  __int64 *v391; // [rsp+AB0h] [rbp-1E8h]
  __int64 v392; // [rsp+AB8h] [rbp-1E0h]
  int *v393; // [rsp+AC0h] [rbp-1D8h]
  __int64 v394; // [rsp+AC8h] [rbp-1D0h]
  struct _EVENT_DATA_DESCRIPTOR v395; // [rsp+AD0h] [rbp-1C8h] BYREF
  int *v396; // [rsp+AF0h] [rbp-1A8h]
  __int64 v397; // [rsp+AF8h] [rbp-1A0h]
  int *v398; // [rsp+B00h] [rbp-198h]
  __int64 v399; // [rsp+B08h] [rbp-190h]
  __int64 *v400; // [rsp+B10h] [rbp-188h]
  __int64 v401; // [rsp+B18h] [rbp-180h]
  int *v402; // [rsp+B20h] [rbp-178h]
  __int64 v403; // [rsp+B28h] [rbp-170h]
  struct _EVENT_DATA_DESCRIPTOR v404; // [rsp+B30h] [rbp-168h] BYREF
  int *v405; // [rsp+B50h] [rbp-148h]
  __int64 v406; // [rsp+B58h] [rbp-140h]
  int *v407; // [rsp+B60h] [rbp-138h]
  __int64 v408; // [rsp+B68h] [rbp-130h]
  __int64 *v409; // [rsp+B70h] [rbp-128h]
  __int64 v410; // [rsp+B78h] [rbp-120h]
  int *v411; // [rsp+B80h] [rbp-118h]
  __int64 v412; // [rsp+B88h] [rbp-110h]
  struct _EVENT_DATA_DESCRIPTOR v413; // [rsp+B90h] [rbp-108h] BYREF
  int *v414; // [rsp+BB0h] [rbp-E8h]
  __int64 v415; // [rsp+BB8h] [rbp-E0h]
  int *v416; // [rsp+BC0h] [rbp-D8h]
  __int64 v417; // [rsp+BC8h] [rbp-D0h]
  __int64 *v418; // [rsp+BD0h] [rbp-C8h]
  __int64 v419; // [rsp+BD8h] [rbp-C0h]
  int *v420; // [rsp+BE0h] [rbp-B8h]
  __int64 v421; // [rsp+BE8h] [rbp-B0h]
  struct _EVENT_DATA_DESCRIPTOR v422; // [rsp+BF0h] [rbp-A8h] BYREF
  int *v423; // [rsp+C10h] [rbp-88h]
  __int64 v424; // [rsp+C18h] [rbp-80h]
  int *v425; // [rsp+C20h] [rbp-78h]
  __int64 v426; // [rsp+C28h] [rbp-70h]
  __int64 *v427; // [rsp+C30h] [rbp-68h]
  __int64 v428; // [rsp+C38h] [rbp-60h]
  int *v429; // [rsp+C40h] [rbp-58h]
  __int64 v430; // [rsp+C48h] [rbp-50h]

  v17 = (IRP *)a3;
  v89 = (IRP *)a3;
  v18 = a2;
  v86 = a2;
  v20 = a9;
  v94 = a9;
  v170 = a13;
  v172 = a15;
  v171 = a16;
  v21 = 0;
  v88 = 0;
  v193 = 0LL;
  v194 = 0LL;
  v82 = 0;
  v22 = 0;
  v83 = 0;
  v85 = 0;
  v84 = 1;
  v23 = a4 & 8;
  v24 = (int *)(a1 + 144);
  if ( (unsigned int)dword_140C03768 > 5 )
  {
    v91 = a4;
    v196 = &v91;
    v197 = 4LL;
    v25 = a6;
    v92 = a6;
    v198 = &v92;
    v199 = 4LL;
    v96 = (__int64 **)a1;
    v200 = (__int64 *)&v96;
    v201 = 8LL;
    v93 = *v24;
    v202 = &v93;
    v203 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C03768, (unsigned __int8 *)word_14002AE6A, 0LL, 0LL, 6u, v195);
    v18 = v86;
    v22 = 0;
    v17 = v89;
  }
  else
  {
    v25 = a6;
  }
  if ( v25 != 0x4000 && v25 != 20480 && v25 != 0x2000 && v25 != 28672 )
  {
    if ( v17 )
    {
      v17->IoStatus.Status = STATUS_INVALID_OPLOCK_PROTOCOL;
      IofCompleteRequest(v17, 1);
    }
    if ( (unsigned int)dword_140C03768 > 3 )
    {
      v93 = -1073741597;
      v205 = &v93;
      v206 = 4LL;
      v92 = a4;
      v207 = &v92;
      v208 = 4LL;
      v91 = v25;
      v209 = (__int64 *)&v91;
      v210 = 4LL;
      v86 = a1;
      v211 = &v86;
      v212 = 8LL;
      v88 = *(_DWORD *)(a1 + 144);
      v213 = &v88;
      v214 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C03768,
        (unsigned __int8 *)&dword_14002AF44,
        0LL,
        0LL,
        7u,
        v204);
    }
    return 3221225699LL;
  }
  if ( !a1 )
  {
    return v21;
  }
  v26 = *v24;
  if ( *v24 == 1 || (v26 & v25) == 0 )
  {
    if ( (unsigned int)dword_140C03768 <= 5 )
    {
      return v21;
    }
    LODWORD(v96) = 0;
    v227 = &v96;
    v228 = 4LL;
    LODWORD(v94) = a4;
    v229 = &v94;
    v230 = 4LL;
    LODWORD(v89) = v25;
    v231 = (__int64 *)&v89;
    v232 = 4LL;
    v192 = a1;
    v233 = &v192;
    v234 = 8LL;
    LODWORD(v86) = v26;
    v235 = &v86;
    v236 = 4LL;
    v27 = (struct _EVENT_DATA_DESCRIPTOR *)&v226;
    v28 = (unsigned __int8 *)word_14002AECA;
    goto LABEL_253;
  }
  if ( (a4 & 8) == 0 )
  {
    if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v18 + 48), *(struct _FILE_OBJECT **)(a1 + 8), a4) )
    {
      if ( (unsigned int)dword_140C03768 <= 5 )
      {
        return v21;
      }
      v93 = 0;
      v238 = &v93;
      v239 = 4LL;
      v92 = a4;
      v240 = &v92;
      v241 = 4LL;
      v91 = v25;
      v242 = &v91;
      v243 = 4LL;
      v187 = a1;
      v244 = &v187;
      v245 = 8LL;
      v88 = *v24;
      v246 = &v88;
      v247 = 4LL;
      v27 = (struct _EVENT_DATA_DESCRIPTOR *)&v237;
      v28 = (unsigned __int8 *)&qword_14002AD20;
LABEL_253:
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C03768, v28, 0LL, 0LL, 7u, v27);
      return v21;
    }
    v18 = v86;
    v22 = 0;
    v17 = v89;
  }
  v29 = *v24;
  if ( (*v24 & 0x40) != 0 && (a4 & 0x10010000) != 0 )
  {
    if ( (unsigned int)dword_140C03768 > 3 )
    {
      v82 = -1073739511;
      v249 = &v82;
      v250 = 4LL;
      v164 = a4;
      v251 = &v164;
      v252 = 4LL;
      v165 = v25;
      v253 = &v165;
      v254 = 4LL;
      v189 = a1;
      v255 = &v189;
      v256 = 8LL;
      v167 = v29;
      v257 = &v167;
      v258 = 4LL;
      v39 = (struct _EVENT_DATA_DESCRIPTOR *)&v248;
      v40 = byte_14002ACB5;
      goto LABEL_82;
    }
    return (unsigned int)-1073739511;
  }
  v30 = v29 & 0x1F0FFDF;
  if ( (v29 & 0x1F0FFDF) == 0x3000 )
  {
    goto LABEL_14;
  }
  if ( v30 > 0x105040 )
  {
    if ( v30 <= 0x803000 )
    {
      if ( v30 == 8400896 )
      {
        if ( (unsigned int)dword_140C03768 > 5 )
        {
          v127 = a4;
          v396 = &v127;
          v397 = 4LL;
          v128 = v25;
          v398 = &v128;
          v399 = 4LL;
          v181 = a1;
          v400 = &v181;
          v401 = 8LL;
          v129 = v29;
          v402 = &v129;
          v403 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140C03768,
            (unsigned __int8 *)byte_14002AA2B,
            0LL,
            0LL,
            6u,
            &v395);
          v18 = v86;
          v17 = v89;
        }
        if ( (v25 & 0x3000) == 0 )
        {
          goto LABEL_32;
        }
        if ( (a4 & 0x80u) == 0 && (a4 & 0x10010000) != 0 )
        {
          if ( (unsigned int)dword_140C03768 > 3 )
          {
            v130 = -1073739511;
            v271 = &v130;
            v272 = 4LL;
            v131 = a4;
            v273 = &v131;
            v274 = 4LL;
            v132 = v25;
            v275 = &v132;
            v276 = 4LL;
            v182 = a1;
            v277 = &v182;
            v278 = 8LL;
            v149 = *v24;
            v279 = &v149;
            v280 = 4LL;
            v39 = (struct _EVENT_DATA_DESCRIPTOR *)&v270;
            v40 = byte_14002A813;
            goto LABEL_82;
          }
          return (unsigned int)-1073739511;
        }
        if ( (v25 & 0x2000) == 0 )
        {
          goto LABEL_32;
        }
        v48 = a1 + 72;
        v49 = *(__int64 **)(a1 + 72);
        v90 = v49;
        while ( 1 )
        {
          if ( v49 == (__int64 *)v48 )
          {
            goto LABEL_31;
          }
          if ( (a4 & 8) == 0 )
          {
            if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v18 + 48), (struct _FILE_OBJECT *)v49[3], 0) )
            {
              goto LABEL_208;
            }
            v17 = v89;
          }
          if ( (a4 & 0x40000080) != 0x40000080
            || FsRtlpCheckSharingAgainstOplockOwner((__int64)v17, (struct _FILE_OBJECT *)v49[3], *a7, *a8) < 0 )
          {
            if ( (a4 & 0x10010000) != 0 )
            {
              return (unsigned int)-1073739511;
            }
LABEL_210:
            v37 = 1;
            v20 = v94;
LABEL_33:
            if ( v37 )
            {
              if ( (a4 & 1) != 0 )
              {
                if ( (*v24 & 0x10000) != 0 )
                {
                  *v24 |= 0x20000u;
                }
                return 264;
              }
              else
              {
                if ( v84 )
                {
                  FsRtlpModifyThreadPriorities(a1, 0LL, 1);
                  FsRtlpOplockSendModernAppTermination(a1, 0LL);
                }
                *v172 = 0;
                return (unsigned int)FsRtlpWaitOnIrp(a1, (__int64)v89, v20, a10, a11, &v193, v85, a12, v170, a14, v171);
              }
            }
            return v21;
          }
LABEL_208:
          v49 = (__int64 *)*v49;
          v90 = v49;
          v48 = a1 + 72;
          v18 = v86;
          v17 = v89;
        }
      }
      if ( v30 == 1077312 )
      {
        if ( (unsigned int)dword_140C03768 > 5 )
        {
          v124 = a4;
          v387 = &v124;
          v388 = 4LL;
          v125 = v25;
          v389 = &v125;
          v390 = 4LL;
          v180 = a1;
          v391 = &v180;
          v392 = 8LL;
          v126 = v29;
          v393 = &v126;
          v394 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140C03768,
            (unsigned __int8 *)&byte_14002A6CF,
            0LL,
            0LL,
            6u,
            &v386);
          v17 = v89;
        }
        if ( (v25 & 0x1000) != 0 )
        {
          *v24 = *v24 & 0x20 | 0x807040;
        }
        if ( (a4 & 0x40000080) == 0x40000080
          && FsRtlpCheckSharingAgainstOplockOwner((__int64)v17, *(struct _FILE_OBJECT **)(a1 + 8), *a7, *a8) >= 0 )
        {
          goto LABEL_32;
        }
        goto LABEL_218;
      }
      if ( v30 != 3174464 )
      {
        if ( v30 == 5271616 )
        {
          if ( (unsigned int)dword_140C03768 > 5 )
          {
            v118 = a4;
            v360 = &v118;
            v361 = 4LL;
            v119 = v25;
            v362 = &v119;
            v363 = 4LL;
            v178 = a1;
            v364 = &v178;
            v365 = 8LL;
            v120 = v29;
            v366 = &v120;
            v367 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140C03768,
              (unsigned __int8 *)&dword_14002A73C,
              0LL,
              0LL,
              6u,
              &v359);
            v17 = v89;
          }
          if ( v25 == 0x2000 )
          {
            if ( (a4 & 0x40000080) == 0x40000080
              && FsRtlpCheckSharingAgainstOplockOwner((__int64)v17, *(struct _FILE_OBJECT **)(a1 + 8), *a7, *a8) >= 0 )
            {
              goto LABEL_32;
            }
            v76 = *v24 & 0x20 | 0x107040;
            goto LABEL_187;
          }
          if ( (v25 & 0x1000) != 0 )
          {
            v76 = *v24 & 0x20 | 0x807040;
LABEL_187:
            *v24 = v76;
          }
LABEL_218:
          v37 = 1;
          goto LABEL_33;
        }
LABEL_215:
        if ( (v29 & 0x1000000) == 0 )
        {
          if ( (unsigned int)dword_140C03768 > 2 )
          {
            v136 = a4;
            v414 = &v136;
            v415 = 4LL;
            v137 = v25;
            v416 = &v137;
            v417 = 4LL;
            v184 = a1;
            v418 = &v184;
            v419 = 8LL;
            v138 = v29;
            v420 = &v138;
            v421 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140C03768,
              (unsigned __int8 *)byte_14002A585,
              0LL,
              0LL,
              6u,
              &v413);
          }
          goto LABEL_32;
        }
        if ( (unsigned int)dword_140C03768 > 5 )
        {
          v133 = a4;
          v405 = &v133;
          v406 = 4LL;
          v134 = v25;
          v407 = &v134;
          v408 = 4LL;
          v183 = a1;
          v409 = &v183;
          v410 = 8LL;
          v135 = v29;
          v411 = &v135;
          v412 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140C03768,
            (unsigned __int8 *)byte_14002A42D,
            0LL,
            0LL,
            6u,
            &v404);
        }
        goto LABEL_218;
      }
      if ( (unsigned int)dword_140C03768 > 5 )
      {
        v121 = a4;
        v423 = &v121;
        v424 = 4LL;
        v122 = v25;
        v425 = &v122;
        v426 = 4LL;
        v179 = a1;
        v427 = &v179;
        v428 = 8LL;
        v123 = v29;
        v429 = &v123;
        v430 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140C03768,
          (unsigned __int8 *)word_14002A5F2,
          0LL,
          0LL,
          6u,
          &v422);
        v17 = v89;
      }
      if ( v25 == 0x4000 )
      {
        v77 = *v24 & 0x20 | 0x107040;
LABEL_194:
        *v24 = v77;
        goto LABEL_195;
      }
      if ( (v25 & 0x5000) == 0x5000 )
      {
        v77 = *v24 & 0x20 | 0x807040;
        goto LABEL_194;
      }
LABEL_195:
      if ( (a4 & 0x40000080) == 0x40000080
        && FsRtlpCheckSharingAgainstOplockOwner((__int64)v17, *(struct _FILE_OBJECT **)(a1 + 8), *a7, *a8) >= 0 )
      {
        goto LABEL_32;
      }
      goto LABEL_218;
    }
    if ( v30 != 8409152 )
    {
      if ( v30 != 8417344 )
      {
        goto LABEL_215;
      }
      if ( (unsigned int)dword_140C03768 > 5 )
      {
        v139 = a4;
        v315 = &v139;
        v316 = 4LL;
        v140 = v25;
        v317 = &v140;
        v318 = 4LL;
        v185 = a1;
        v319 = &v185;
        v320 = 8LL;
        v141 = v29;
        v321 = &v141;
        v322 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140C03768,
          (unsigned __int8 *)byte_14002A4A0,
          0LL,
          0LL,
          6u,
          &v314);
        v17 = v89;
      }
      goto LABEL_195;
    }
    if ( (unsigned int)dword_140C03768 > 5 )
    {
      v142 = a4;
      v324 = &v142;
      v325 = 4LL;
      v143 = v25;
      v326 = &v143;
      v327 = 4LL;
      v186 = a1;
      v328 = &v186;
      v329 = 8LL;
      v144 = v29;
      v330 = &v144;
      v331 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C03768,
        (unsigned __int8 *)byte_14002A660,
        0LL,
        0LL,
        6u,
        &v323);
    }
LABEL_174:
    if ( (v25 & 0x5000) != 0 )
    {
      v37 = 1;
      goto LABEL_33;
    }
    goto LABEL_32;
  }
  if ( v30 == 1069120 )
  {
    if ( (unsigned int)dword_140C03768 > 5 )
    {
      v115 = a4;
      v351 = &v115;
      v352 = 4LL;
      v116 = v25;
      v353 = &v116;
      v354 = 4LL;
      v177 = a1;
      v355 = &v177;
      v356 = 8LL;
      v117 = v29;
      v357 = &v117;
      v358 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C03768,
        (unsigned __int8 *)&word_14002A87E,
        0LL,
        0LL,
        6u,
        &v350);
    }
    if ( (v25 & 0x1000) != 0 )
    {
      *v24 = *v24 & 0x20 | 0x805040;
    }
    goto LABEL_174;
  }
  if ( v30 > 0x7040 )
  {
    if ( v30 == 45056 )
    {
      goto LABEL_153;
    }
    if ( v30 != 1060864 )
    {
      goto LABEL_215;
    }
    if ( (unsigned int)dword_140C03768 > 5 )
    {
      v102 = a4;
      v196 = &v102;
      v197 = 4LL;
      v103 = v25;
      v198 = &v103;
      v199 = 4LL;
      v173 = a1;
      v200 = &v173;
      v201 = 8LL;
      v104 = v29;
      v202 = &v104;
      v203 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C03768,
        (unsigned __int8 *)&dword_14002A954,
        0LL,
        0LL,
        6u,
        v195);
      v18 = v86;
      v17 = v89;
    }
    v66 = 0;
    v87 = 0;
    v67 = v25 & 0x1000;
    v95 = v67;
    v68 = (__int64 *)(a1 + 72);
    if ( (v25 & 0x1000) != 0 )
    {
      v69 = (__int64 *)*v68;
      while ( 1 )
      {
        v90 = v69;
        if ( v69 == v68 )
        {
          break;
        }
        if ( (a4 & 8) != 0
          || (v70 = FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v18 + 48), (struct _FILE_OBJECT *)v69[3], a4),
              v18 = v86,
              !v70) )
        {
          v87 = 1;
          if ( (a4 & 0x10010000) != 0 )
          {
            if ( (unsigned int)dword_140C03768 > 3 )
            {
              v105 = -1073739511;
              v260 = &v105;
              v261 = 4LL;
              v106 = a4;
              v262 = &v106;
              v263 = 4LL;
              v107 = v25;
              v264 = &v107;
              v265 = 4LL;
              v174 = a1;
              v266 = &v174;
              v267 = 8LL;
              v95 = *v24;
              v268 = &v95;
              v269 = 4LL;
              v39 = (struct _EVENT_DATA_DESCRIPTOR *)&v259;
              v40 = (char *)word_14002AA9A;
              goto LABEL_82;
            }
            return (unsigned int)-1073739511;
          }
          v71 = v69[6] & 0xFF0FFFFF;
          *((_DWORD *)v69 + 12) = v71;
          *((_DWORD *)v69 + 12) = v71 | 0x800000;
        }
        v69 = (__int64 *)*v69;
        v68 = (__int64 *)(a1 + 72);
      }
      FsRtlpComputeShareableOplockState((_QWORD *)a1);
      v68 = (__int64 *)(a1 + 72);
      v66 = v87;
      v67 = v95;
      v18 = v86;
      v17 = v89;
      v20 = v94;
    }
    if ( (v25 & 0x2000) == 0 )
    {
      goto LABEL_32;
    }
    if ( v66 )
    {
      v37 = 1;
      goto LABEL_33;
    }
    if ( v67 )
    {
      goto LABEL_32;
    }
    v72 = (__int64 *)*v68;
    v90 = (__int64 *)*v68;
    while ( 1 )
    {
      if ( v72 == v68 )
      {
        goto LABEL_31;
      }
      if ( (a4 & 8) == 0 )
      {
        if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v18 + 48), (struct _FILE_OBJECT *)v72[3], 0) )
        {
          goto LABEL_152;
        }
        v17 = v89;
      }
      if ( (a4 & 0x40000080) != 0x40000080
        || FsRtlpCheckSharingAgainstOplockOwner((__int64)v17, (struct _FILE_OBJECT *)v72[3], *a7, *a8) < 0 )
      {
        goto LABEL_210;
      }
LABEL_152:
      v72 = (__int64 *)*v72;
      v90 = v72;
      v68 = (__int64 *)(a1 + 72);
      v18 = v86;
      v17 = v89;
    }
  }
  if ( v30 == 28736 )
  {
    if ( (unsigned int)dword_140C03768 > 5 )
    {
      v99 = a4;
      v333 = &v99;
      v334 = 4LL;
      v100 = v25;
      v335 = &v100;
      v336 = 4LL;
      v191 = a1;
      v337 = &v191;
      v338 = 8LL;
      v101 = v29;
      v339 = &v101;
      v340 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140C03768,
        (unsigned __int8 *)word_14002A8EA,
        0LL,
        0LL,
        6u,
        &v332);
      v17 = v89;
    }
    if ( v25 == 0x4000 )
    {
      v57 = *(_QWORD *)a1;
      *(_BYTE *)(v57 + 69) = KeAcquireQueuedSpinLock(7uLL);
      _InterlockedExchange64((volatile __int64 *)(v57 + 104), 0LL);
      KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(v57 + 69));
      if ( !*(_BYTE *)(v57 + 68) )
      {
        v58 = *(_QWORD *)(v57 + 24);
        *(_OWORD *)v58 = 0LL;
        *(_QWORD *)(v58 + 16) = 0LL;
        *(_DWORD *)v58 = 1572865;
        *(_DWORD *)(v58 + 4) = ((unsigned int)*v24 >> 12) & 7;
        *(_DWORD *)(v58 + 8) = 3;
        *(_DWORD *)(v58 + 12) |= 1u;
        *(_QWORD *)(v57 + 56) = 24LL;
        *(_DWORD *)(*(_QWORD *)a1 + 48LL) = 0;
        IofCompleteRequest(*(PIRP *)a1, 1);
        *(_QWORD *)a1 = 0LL;
        *v24 = *v24 & 0x20 | 0x507040;
        LOBYTE(v21) = 1;
        v82 = v21;
        v21 = v88;
        goto LABEL_32;
      }
      FsRtlpModifyThreadPriorities(a1, 0LL, 0);
      FsRtlpClearOwner(a1, 0LL);
      *(_BYTE *)(a1 + 32) = 0;
      v53 = *(PIRP *)a1;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 56LL) != a1 )
      {
        goto LABEL_121;
      }
    }
    else if ( v25 == 0x2000 )
    {
      v59 = *(PIRP *)a1;
      if ( (a4 & 0x40000080) == 0x40000080
        && FsRtlpCheckSharingAgainstOplockOwner((__int64)v17, *(struct _FILE_OBJECT **)(a1 + 8), *a7, *a8) >= 0 )
      {
        goto LABEL_32;
      }
      v59->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
      _InterlockedExchange64((volatile __int64 *)&v59->CancelRoutine, 0LL);
      KeReleaseQueuedSpinLock(7uLL, v59->CancelIrql);
      if ( !v59->Cancel )
      {
        MasterIrp = v59->AssociatedIrp.MasterIrp;
        *(_OWORD *)&MasterIrp->Type = 0LL;
        *(_QWORD *)&MasterIrp->Flags = 0LL;
        *(_DWORD *)&MasterIrp->Type = 1572865;
        *(_DWORD *)(&MasterIrp->Size + 1) = ((unsigned int)*v24 >> 12) & 7;
        LODWORD(MasterIrp->MdlAddress) = 5;
        v61 = HIDWORD(MasterIrp->MdlAddress) | 1;
        HIDWORD(MasterIrp->MdlAddress) = v61;
        v62 = v86;
        if ( !*(_BYTE *)v86 )
        {
          HIDWORD(MasterIrp->MdlAddress) = v61 | 2;
          MasterIrp->Flags = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v62 + 8) + 8LL) + 20LL);
          *((_WORD *)&MasterIrp->Flags + 2) = *(_WORD *)(v62 + 26);
        }
        v59->IoStatus.Information = 24LL;
        *(_DWORD *)(*(_QWORD *)a1 + 48LL) = 0;
        IofCompleteRequest(*(PIRP *)a1, 1);
        *(_QWORD *)a1 = 0LL;
        *v24 = *v24 & 0x20 | 0x307040;
        LOBYTE(v21) = 1;
        v82 = v21;
        v21 = v88;
        goto LABEL_32;
      }
      FsRtlpModifyThreadPriorities(a1, 0LL, 0);
      FsRtlpClearOwner(a1, 0LL);
      *(_BYTE *)(a1 + 32) = 0;
      v53 = *(PIRP *)a1;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 56LL) != a1 )
      {
        goto LABEL_121;
      }
    }
    else
    {
      v63 = *(PIRP *)a1;
      v63->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
      _InterlockedExchange64((volatile __int64 *)&v63->CancelRoutine, 0LL);
      KeReleaseQueuedSpinLock(7uLL, v63->CancelIrql);
      if ( !v63->Cancel )
      {
        v65 = v63->AssociatedIrp.MasterIrp;
        *(_OWORD *)&v65->Type = 0LL;
        *(_QWORD *)&v65->Flags = 0LL;
        *(_DWORD *)&v65->Type = 1572865;
        *(_DWORD *)(&v65->Size + 1) = ((unsigned int)*v24 >> 12) & 7;
        HIDWORD(v65->MdlAddress) |= 1u;
        v63->IoStatus.Information = 24LL;
        *(_DWORD *)(*(_QWORD *)a1 + 48LL) = 0;
        IofCompleteRequest(*(PIRP *)a1, 1);
        *(_QWORD *)a1 = 0LL;
        *v24 = *v24 & 0x20 | 0x807040;
        LOBYTE(v21) = 1;
        v82 = v21;
        v21 = v88;
        goto LABEL_32;
      }
      FsRtlpModifyThreadPriorities(a1, 0LL, 0);
      FsRtlpClearOwner(a1, 0LL);
      *(_BYTE *)(a1 + 32) = 0;
      v53 = *(PIRP *)a1;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 56LL) != a1 )
      {
        goto LABEL_121;
      }
    }
    goto LABEL_120;
  }
  v50 = v30 - 4096;
  if ( v50 )
  {
    v51 = v50 - 16;
    if ( v51 )
    {
      if ( v51 != 16432 )
      {
        goto LABEL_215;
      }
      if ( (unsigned int)dword_140C03768 > 5 )
      {
        v168 = a4;
        v369 = &v168;
        v370 = 4LL;
        v97 = v25;
        v371 = &v97;
        v372 = 4LL;
        v190 = a1;
        v373 = &v190;
        v374 = 8LL;
        v98 = v29;
        v375 = &v98;
        v376 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140C03768,
          (unsigned __int8 *)word_14002A7AA,
          0LL,
          0LL,
          6u,
          &v368);
      }
      if ( (v25 & 0x5000) == 0x5000 )
      {
        v52 = *(PIRP *)a1;
        v52->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
        _InterlockedExchange64((volatile __int64 *)&v52->CancelRoutine, 0LL);
        KeReleaseQueuedSpinLock(7uLL, v52->CancelIrql);
        if ( !v52->Cancel )
        {
          v54 = v52->AssociatedIrp.MasterIrp;
          *(_OWORD *)&v54->Type = 0LL;
          *(_QWORD *)&v54->Flags = 0LL;
          *(_DWORD *)&v54->Type = 1572865;
          *(_DWORD *)(&v54->Size + 1) = ((unsigned int)*v24 >> 12) & 7;
          HIDWORD(v54->MdlAddress) |= 1u;
          v52->IoStatus.Information = 24LL;
          *(_DWORD *)(*(_QWORD *)a1 + 48LL) = 0;
          IofCompleteRequest(*(PIRP *)a1, 1);
          *(_QWORD *)a1 = 0LL;
          *v24 = *v24 & 0x20 | 0x805040;
          LOBYTE(v21) = 1;
          v82 = v21;
          v21 = v88;
          goto LABEL_32;
        }
        FsRtlpModifyThreadPriorities(a1, 0LL, 0);
        FsRtlpClearOwner(a1, 0LL);
        *(_BYTE *)(a1 + 32) = 0;
        v53 = *(PIRP *)a1;
        if ( *(_QWORD *)(*(_QWORD *)a1 + 56LL) != a1 )
        {
LABEL_121:
          *(_DWORD *)(*(_QWORD *)a1 + 48LL) = -1073741536;
          IofCompleteRequest(*(PIRP *)a1, 1);
          *(_QWORD *)a1 = 0LL;
          ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 8), 'tlfD');
          *(_QWORD *)(a1 + 8) = 0LL;
          *v24 = *v24 & 0x20 | 1;
          while ( 1 )
          {
            v64 = *(_QWORD **)(a1 + 88);
            if ( v64 == (_QWORD *)(a1 + 88) )
            {
              break;
            }
            FsRtlpRemoveAndCompleteWaitingIrp(v64);
          }
          v85 = 0;
          v84 = 1;
          v21 = v88;
          goto LABEL_32;
        }
      }
      else
      {
        if ( (v25 & 0x4000) == 0 )
        {
          goto LABEL_32;
        }
        v55 = *(PIRP *)a1;
        v55->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
        _InterlockedExchange64((volatile __int64 *)&v55->CancelRoutine, 0LL);
        KeReleaseQueuedSpinLock(7uLL, v55->CancelIrql);
        if ( !v55->Cancel )
        {
          v56 = v55->AssociatedIrp.MasterIrp;
          *(_OWORD *)&v56->Type = 0LL;
          *(_QWORD *)&v56->Flags = 0LL;
          *(_DWORD *)&v56->Type = 1572865;
          *(_DWORD *)(&v56->Size + 1) = ((unsigned int)*v24 >> 12) & 7;
          LODWORD(v56->MdlAddress) = 1;
          HIDWORD(v56->MdlAddress) |= 1u;
          v55->IoStatus.Information = 24LL;
          *(_DWORD *)(*(_QWORD *)a1 + 48LL) = 0;
          IofCompleteRequest(*(PIRP *)a1, 1);
          *(_QWORD *)a1 = 0LL;
          *v24 = *v24 & 0x20 | 0x105040;
          LOBYTE(v21) = 1;
          v82 = v21;
          v21 = v88;
          goto LABEL_32;
        }
        FsRtlpModifyThreadPriorities(a1, 0LL, 0);
        FsRtlpClearOwner(a1, 0LL);
        *(_BYTE *)(a1 + 32) = 0;
        v53 = *(PIRP *)a1;
        if ( *(_QWORD *)(*(_QWORD *)a1 + 56LL) != a1 )
        {
          goto LABEL_121;
        }
      }
LABEL_120:
      v53->IoStatus.Information = 0LL;
      goto LABEL_121;
    }
  }
LABEL_153:
  if ( (unsigned int)dword_140C03768 > 5 )
  {
    v108 = a4;
    v342 = &v108;
    v343 = 4LL;
    v109 = v25;
    v344 = &v109;
    v345 = 4LL;
    v175 = a1;
    v346 = &v175;
    v347 = 8LL;
    v110 = v29;
    v348 = &v110;
    v349 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C03768, (unsigned __int8 *)word_14002AE02, 0LL, 0LL, 6u, &v341);
    v18 = v86;
    v22 = 0;
  }
  if ( (v25 & 0x1000) != 0 )
  {
    v73 = a1 + 40;
    for ( i = *(__int64 **)(a1 + 40); ; i = (__int64 *)*i )
    {
      v90 = i;
      if ( i == (__int64 *)v73 )
      {
        break;
      }
      v75 = i[2];
      if ( *(_DWORD *)(v75 + 24) == 590400 )
      {
        if ( (a4 & 8) != 0
          || !FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v18 + 48), *(struct _FILE_OBJECT **)(v75 + 48), a4) )
        {
          if ( (a4 & 0x10010000) != 0 )
          {
            if ( (unsigned int)dword_140C03768 > 3 )
            {
              v111 = -1073739511;
              v216 = &v111;
              v217 = 4LL;
              v112 = a4;
              v218 = &v112;
              v219 = 4LL;
              v113 = v25;
              v220 = &v113;
              v221 = 4LL;
              v176 = a1;
              v222 = &v176;
              v223 = 8LL;
              v114 = *v24;
              v224 = &v114;
              v225 = 4LL;
              v39 = (struct _EVENT_DATA_DESCRIPTOR *)&v215;
              v40 = &byte_14002AD97;
              goto LABEL_82;
            }
            return (unsigned int)-1073739511;
          }
          i = (__int64 *)i[1];
          v90 = i;
          FsRtlpRemoveAndCompleteReadOnlyIrp((_QWORD *)*i, 0, 0, a1);
          v73 = a1 + 40;
          v18 = v86;
        }
        else
        {
          v73 = a1 + 40;
          v18 = v86;
        }
      }
    }
    v22 = 0;
    v20 = v94;
  }
  v29 = *v24;
  if ( (*v24 & 0x1F0FFDF) != 0xB000 )
  {
    FsRtlpComputeShareableOplockState((_QWORD *)a1);
    goto LABEL_32;
  }
LABEL_14:
  if ( (unsigned int)dword_140C03768 > 5 )
  {
    v145 = a4;
    v378 = &v145;
    v379 = 4LL;
    v146 = v25;
    v380 = &v146;
    v381 = 4LL;
    v169 = (struct _FILE_OBJECT **)a1;
    v382 = &v169;
    v383 = 8LL;
    v147 = v29;
    v384 = &v147;
    v385 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C03768, (unsigned __int8 *)byte_14002AB70, 0LL, 0LL, 6u, &v377);
    v18 = v86;
    v22 = 0;
  }
  if ( v25 == 0x2000 )
  {
    v41 = a1 + 56;
    v42 = *(__int64 **)(a1 + 56);
    v90 = v42;
    while ( 1 )
    {
      if ( v42 == (__int64 *)v41 )
      {
        goto LABEL_26;
      }
      v43 = (struct _FILE_OBJECT **)(v42 + 3);
      v169 = (struct _FILE_OBJECT **)(v42 + 3);
      if ( (a4 & 8) == 0 )
      {
        if ( FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v18 + 48), *v43, 0) )
        {
          v22 = v83;
          goto LABEL_72;
        }
        v43 = v169;
      }
      if ( (a4 & 0x40000080) == 0x40000080 && FsRtlpCheckSharingAgainstOplockOwner((__int64)v89, *v43, *a7, *a8) >= 0 )
      {
        v22 = v83;
      }
      else
      {
        if ( (a4 & 0x10010000) != 0 )
        {
          if ( (unsigned int)dword_140C03768 > 3 )
          {
            v152 = -1073739511;
            v282 = &v152;
            v283 = 4LL;
            v153 = a4;
            v284 = &v153;
            v285 = 4LL;
            v154 = 0x2000;
            v286 = &v154;
            v287 = 4LL;
            v170 = a1;
            v288 = &v170;
            v289 = 8LL;
            v155 = *v24;
            v290 = &v155;
            v291 = 4LL;
            v39 = (struct _EVENT_DATA_DESCRIPTOR *)&v281;
            v40 = byte_14002AB05;
            goto LABEL_82;
          }
          return (unsigned int)-1073739511;
        }
        if ( v42[7] )
        {
          if ( (unsigned int)dword_140C03768 > 5 )
          {
            v148 = a4;
            v205 = &v148;
            v206 = 4LL;
            v166 = 0x2000;
            v207 = &v166;
            v208 = 4LL;
            v188 = a1;
            v209 = &v188;
            v210 = 8LL;
            v150 = *v24;
            v211 = &v150;
            v212 = 4LL;
            tlgWriteTransfer_EtwWriteTransfer(
              (__int64)&dword_140C03768,
              (unsigned __int8 *)&dword_14002AC44,
              0LL,
              0LL,
              6u,
              v204);
          }
          LOBYTE(v43) = 1;
          v82 = (int)v43;
          v22 = v83;
        }
        else
        {
          v42 = (__int64 *)v42[1];
          v90 = v42;
          v44 = 1;
          v151 = 1;
          v45 = 0;
          v46 = 0;
          if ( !*(_BYTE *)v86 )
          {
            v44 = 3;
            v151 = 3;
            v45 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v86 + 8) + 8LL) + 20LL);
            v46 = *(_WORD *)(v86 + 26);
          }
          if ( FsRtlpRemoveAndCompleteRHIrp((_QWORD *)*v42, a1, 0, 0x1000u, v44, v45, v46) )
          {
            v84 = 0;
            LOBYTE(v47) = 1;
            v82 = v47;
            v85 = v23 != 0;
            v22 = v83;
          }
          else
          {
            v22 = 1;
            v83 = 1;
          }
        }
      }
LABEL_72:
      v42 = (__int64 *)*v42;
      v90 = v42;
      v41 = a1 + 56;
      v18 = v86;
    }
  }
  if ( (v25 & 0x5000) != 0x5000 )
  {
LABEL_26:
    if ( v22 )
    {
      FsRtlpReleaseIrpsWaitingForRH(a1);
      v18 = v86;
    }
    if ( !(_BYTE)v82 )
    {
      v36 = *(__int64 **)(a1 + 72);
      v96 = (__int64 **)v36;
      if ( v36 != (__int64 *)(a1 + 72) && (v25 & 0x2000) != 0 )
      {
        if ( (a4 & 8) != 0 )
        {
LABEL_247:
          LOBYTE(v36) = 1;
          v82 = (int)v36;
        }
        else
        {
          v90 = v36;
          while ( v36 != (__int64 *)(a1 + 72) )
          {
            if ( !FsRtlpOplockKeysEqual((struct _FILE_OBJECT *)v36[3], *(struct _FILE_OBJECT **)(v18 + 48), 0) )
            {
              goto LABEL_247;
            }
            v36 = *v96;
            v96 = (__int64 **)v36;
            v90 = v36;
            v18 = v86;
          }
        }
      }
    }
    FsRtlpComputeShareableOplockState((_QWORD *)a1);
LABEL_31:
    v20 = v94;
LABEL_32:
    v37 = v82;
    goto LABEL_33;
  }
  v31 = a1 + 72;
  v32 = *(__int64 **)(a1 + 72);
  v90 = v32;
  LOBYTE(v33) = v82;
  while ( 1 )
  {
    if ( v32 == (__int64 *)v31 )
    {
      v34 = a1 + 56;
      v35 = *(__int64 **)(a1 + 56);
      v90 = v35;
      while ( 1 )
      {
        if ( v35 == (__int64 *)v34 )
        {
          v22 = v83;
          goto LABEL_26;
        }
        if ( (a4 & 8) != 0
          || !FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v18 + 48), (struct _FILE_OBJECT *)v35[3], a4) )
        {
          if ( (a4 & 0x10010000) != 0 )
          {
            if ( (unsigned int)dword_140C03768 > 3 )
            {
              v160 = -1073739511;
              v304 = &v160;
              v305 = 4LL;
              v161 = a4;
              v306 = &v161;
              v307 = 4LL;
              v162 = v25;
              v308 = &v162;
              v309 = 4LL;
              v172 = (_BYTE *)a1;
              v310 = &v172;
              v311 = 8LL;
              v163 = *v24;
              v312 = &v163;
              v313 = 4LL;
              v39 = (struct _EVENT_DATA_DESCRIPTOR *)&v303;
              v40 = (char *)&unk_14002A9C0;
LABEL_82:
              tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140C03768, (unsigned __int8 *)v40, 0LL, 0LL, 7u, v39);
            }
            return (unsigned int)-1073739511;
          }
          if ( v35[7] )
          {
            v80 = (unsigned __int8)v82;
            if ( (v25 & 0x2000) != 0 )
            {
              v80 = 1;
            }
            v82 = v80;
          }
          else
          {
            v35 = (__int64 *)v35[1];
            v90 = v35;
            if ( FsRtlpRemoveAndCompleteRHIrp((_QWORD *)*v35, a1, 0, 0, 1, 0, 0) )
            {
              v84 = 0;
              if ( (v25 & 0x2000) != 0 )
              {
                LOBYTE(v38) = 1;
                v82 = v38;
              }
              v85 = v23 != 0;
            }
            else
            {
              v83 = 1;
            }
          }
        }
        v35 = (__int64 *)*v35;
        v90 = v35;
        v34 = a1 + 56;
        v18 = v86;
      }
    }
    if ( (a4 & 8) != 0 )
    {
      break;
    }
    v78 = FsRtlpOplockKeysEqual(*(struct _FILE_OBJECT **)(v18 + 48), (struct _FILE_OBJECT *)v32[3], a4);
    v18 = v86;
    LOBYTE(v33) = v82;
    if ( !v78 )
    {
      break;
    }
LABEL_238:
    v32 = (__int64 *)*v32;
    v90 = v32;
    v31 = a1 + 72;
  }
  if ( (a4 & 0x10010000) == 0 )
  {
    v79 = v32[6] & 0xFF0FFFFF;
    *((_DWORD *)v32 + 12) = v79;
    *((_DWORD *)v32 + 12) = v79 | 0x800000;
    v33 = (unsigned __int8)v33;
    if ( (v25 & 0x2000) != 0 )
    {
      v33 = 1;
    }
    v82 = v33;
    goto LABEL_238;
  }
  if ( (unsigned int)dword_140C03768 > 3 )
  {
    v156 = -1073739511;
    v293 = &v156;
    v294 = 4LL;
    v157 = a4;
    v295 = &v157;
    v296 = 4LL;
    v158 = v25;
    v297 = &v158;
    v298 = 4LL;
    v171 = (char *)a1;
    v299 = &v171;
    v300 = 8LL;
    v159 = *v24;
    v301 = &v159;
    v302 = 4LL;
    v39 = (struct _EVENT_DATA_DESCRIPTOR *)&v292;
    v40 = byte_14002ABD9;
    goto LABEL_82;
  }
  return (unsigned int)-1073739511;
}
